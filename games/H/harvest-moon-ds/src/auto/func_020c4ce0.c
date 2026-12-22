#include "m2c.h"
typedef struct {
    u16 m : 2;
    u16 r : 14;
} F;
typedef struct {
    u8 pad[0x7420];
    F f;
} G;
extern G *data_021c8c5c;
extern u8 data_02192e00[];
extern u8 data_02192e04[];
s32 func_020c4d38(void *, void *, void *);
void func_020c4ce0(s32 a, ...) {
    G *g   = data_021c8c5c;
    g->f.m = (u16) func_020c4d38(&a, data_02192e00, data_02192e04);
}
