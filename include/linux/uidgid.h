#ifndef _LINUX_UIDGID_H
#define _LINUX_UIDGID_H

#include <linux/types.h>

typedef uid_t kuid_t;
typedef gid_t kgid_t;

#define INVALID_UID ((kuid_t)-1)
#define INVALID_GID ((kgid_t)-1)

struct user_namespace;

static inline bool uid_eq(kuid_t left, kuid_t right)
{
	return left == right;
}

static inline bool uid_valid(kuid_t uid)
{
	return !uid_eq(uid, INVALID_UID);
}

static inline uid_t from_kuid(struct user_namespace *to, kuid_t uid)
{
	return uid;
}

static inline kuid_t make_kuid(struct user_namespace *from, uid_t uid)
{
	return uid;
}

#endif /* _LINUX_UIDGID_H */
