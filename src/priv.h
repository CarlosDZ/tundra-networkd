#ifndef TUNDRA_PRIV_H
#define TUNDRA_PRIV_H

#include <stdint.h>

struct priv_caps {
	uint64_t effective;
	uint64_t permitted;
	uint64_t inheritable;
};

struct priv_caps priv_shed_sets(struct priv_caps now);

int priv_shed(void);

#endif
