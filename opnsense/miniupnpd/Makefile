PORTNAME=	miniupnpd
DISTVERSION=	2.3.14
PORTEPOCH=	1
CATEGORIES=	net
MASTER_SITES=	http://miniupnp.free.fr/files/ \
		https://github.com/miniupnp/miniupnp/releases/download/${PORTNAME}_${DISTVERSION:S|.|_|g}/

PATCH_SITES=	https://github.com/miniupnp/miniupnp/commit/
# miniupnpd/pf: implement IPv6 pinhole renewal (update_pinhole)
PATCHFILES=	55b5d682b671301079f1ea105016521f7af16678.patch:-p2
# miniupnpd: Improve start banner and add security warnings
PATCHFILES+=	498e79f9379f67fa9aebcff1e88060e13b0dd777.patch:-p2
# miniupnpd: Less excessive logging by default
PATCHFILES+=	638be971c83b2d44c4e3dbe97aa422939b23702c.patch:-p2
# miniupnpd: Log IPv4 mapping disabled/enabled messages by default
PATCHFILES+=	b3e0536c03932630086353bea3fbcdf1e7498ca6.patch:-p2
# miniupnpd: Fix IPv4 mapping re-enable after network down/up on CGNAT
PATCHFILES+=	dee6e14c23f395973a434e454806dcae00e3ca4d.patch:-p2
# miniupnpd: No IPv4 mapping disabled logging on requests, but more cases
PATCHFILES+=	8453f99a427b91cd7d9292b866896f20322fa042.patch:-p2
# miniupnpd: Clearer IPv4 mapping disabled/enabled logging
PATCHFILES+=	a9baa583fb1bb8bcdd3fcc289247754886a0d180.patch:-p2
# miniupnpd: Add `default_min_port`/max options for IPv6/IPv4
PATCHFILES+=	2faa32362234e62b21f18b1b5f309884ac30dea1.patch:-p2
# miniupnpd: Check PCP nonce with IPv4 as with IPv6
PATCHFILES+=	c865b78335059102350f2f91f07fb83e54c0d9c9.patch:-p2
# miniupnpd: Parse PCP nonce in correct byte order
PATCHFILES+=	80702aec1e1e372194218c6917ac13f5d6800228.patch:-p2
# miniupnpd: Return PCP_ERR_NOT_AUTHORIZED on ACL rejection
PATCHFILES+=	ecbef68b4d346e1e7909019392fe27f1fb548968.patch:-p2
# miniupnpd: Use high external port with 0 via NAT-PMP
PATCHFILES+=	1474a8343d5c4cda4fc8a325dd73dbb921074d39.patch:-p2
# miniupnpd: UPnP IGDv2 Microsoft/Apple compatibility
PATCHFILES+=	088138f740697163006860451479cc88c45e17f5.patch:-p2
# miniupnpd: Standardise request/action logging with `LOG_INFO`
PATCHFILES+=	c66e519bf8b3a09a73dc9ae02f67ed726aaba4d6.patch:-p2

MAINTAINER=	franco@opnsense.org
COMMENT=	Lightweight UPnP IGD & PCP/NAT-PMP daemon which uses pf
WWW=		https://miniupnp.tuxfamily.org/

LICENSE=	BSD3CLAUSE

LIB_DEPENDS=	libpfctl.so:net/libpfctl

USES=		cpe
CPE_VENDOR=	miniupnp_project

USE_RC_SUBR=	${PORTNAME}

HAS_CONFIGURE=	yes
# unconditionally use pf, ipfw does not work on FreeBSD
CONFIGURE_ARGS=	--disable-pppconn --firewall=pf --libpfctl --vendorcfg
MAKE_ENV=	MANPREFIX=${PREFIX}/share

MAKE_JOBS_UNSAFE=	yes

PLIST_FILES=	etc/miniupnpd.conf.sample \
		share/man/man8/miniupnpd.8.gz \
		sbin/miniupnpd

OPTIONS_DEFINE=			CHECK_PORTINUSE IPV6 LEASEFILE UPNP_IGDV2 \
				UPNP_STRICT
CHECK_PORTINUSE_DESC=		Check if ports are in use
LEASEFILE_DESC=			Enable lease file
UPNP_IGDV2_DESC=		Build an IGDv2 instead of an IGDv1
UPNP_STRICT_DESC=		More strict UPnP specification compliance

CHECK_PORTINUSE_CONFIGURE_ON=	--portinuse
IPV6_CONFIGURE_ON=		--ipv6
LEASEFILE_CONFIGURE_ON=		--leasefile
UPNP_IGDV2_CONFIGURE_ON=	--igd2
UPNP_STRICT_CONFIGURE_ON=	--strict

.include <bsd.port.mk>
