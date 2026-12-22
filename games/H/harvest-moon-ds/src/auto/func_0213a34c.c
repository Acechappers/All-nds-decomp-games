#include "m2c.h"
typedef struct {
    u8 pad[0x1C];
    s32 off1c;
    s32 off20;
} H;
typedef struct {
    u8 pad[0x88];
    H *base;
} G;
extern G *data_022c5ee4;
void *func_0213a34c(s32 i) {
    G *g     = data_022c5ee4;
    u32 *tbl = g->base->off20 == 0 ? NULL : (u32 *) ((u8 *) g->base + g->base->off20);
    u32 o;
    u8 *b;
    if (tbl == NULL) {
        return NULL;
    }
    if (i < 0) {
        return NULL;
    }
    if ((u32) i >= tbl[0]) {
        return NULL;
    }
    o = tbl[i + 1];
    b = (u8 *) g->base;
    return o == 0 ? NULL : b + o;
}
