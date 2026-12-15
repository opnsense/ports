--- src/source-ipfw.c.orig	2026-12-15 07:26:41 UTC
+++ src/source-ipfw.c
@@ -583,6 +583,21 @@ TmEcode ReceiveIPFWThreadInit(ThreadVars *tv, const vo
         (void)IPFWSetRecvBuffer(nq, ntv->ipfw_index, ipfw_buffer_size);
     }
 
+    /* go with a fixed 512kb receive buffer for production for now */
+    int size = 512 * 1024;
+    if (setsockopt(nq->fd, SOL_SOCKET, SO_RCVBUF, &size, sizeof(size)) == -1) {
+        SCLogError("Can't set IPFW divert rcvbuf size: %s", strerror(errno));
+        SCReturnInt(TM_ECODE_FAILED);
+    }
+
+#ifdef PF_DIVERT
+    int one = 1;
+    if (setsockopt(nq->fd, SOL_SOCKET, SO_REUSEPORT_LB, &one, sizeof(one)) == -1) {
+        SCLogError("Can't set IPFW divert socket SO_REUSEPORT_LB: %s", strerror(errno));
+        SCReturnInt(TM_ECODE_FAILED);
+    }
+#endif
+
     memset(&sin, 0, sizeof(sin));
     sin.sin_family = PF_INET;
     sin.sin_addr.s_addr = INADDR_ANY;
