PORTNAME=	hostwatch
PORTVERSION=	1.0.15
PORTREVISION=	1
CATEGORIES=	security
DISTFILES=

MAINTAINER=	ad@opnsense.org
COMMENT=	Host discovery daemon

LICENSE=	BSD2CLAUSE

USES=		cargo

PLIST_FILES=	bin/hostwatch

USE_GITHUB=	yes
GH_ACCOUNT=	opnsense

USE_RC_SUBR=	hostwatch

# use this user/group as it already has a port registration
USERS=		hostd
GROUPS=		hostd

SUB_LIST+=	USER=${USERS} GROUP=${GROUPS}

.include <bsd.port.mk>
