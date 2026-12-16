/* ov123: types and globals shared by its source files. */
#ifndef OV123_H
#define OV123_H

#include "m2c.h"

/* from func_ov123_02069eac */
typedef struct {
    u32 x : 8;
    u32 y : 8;
} Ov123Pair;

typedef struct {
    u8 x;
    u8 y;
} Ov123Entry;

extern const Ov123Entry data_ov123_020d4eb0[4][4];

#endif
