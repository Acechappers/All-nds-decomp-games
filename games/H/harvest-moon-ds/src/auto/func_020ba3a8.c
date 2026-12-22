#include "m2c.h"
typedef struct {
    s16 a;
    s8 b;
    s8 c;
} In;
typedef struct {
    s8 pad[0x18];
    In in[3];
    s8 pad2[4];
    u8 flag;
} G;
extern G *data_021c8c5c;
s32 func_020ba3a8(In *arg0) {
    G *g       = data_021c8c5c;
    g->in[1].a = arg0->a;
    g->in[1].b = arg0->b;
    g->in[1].c = arg0->c;
    g->flag    = 1;
    return 1;
}
