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
s32 func_020ba374(In *arg0) {
    G *g       = data_021c8c5c;
    g->in[0].a = arg0->a;
    g->in[0].b = arg0->b;
    g->in[0].c = arg0->c;
    g->flag    = 0;
    return 1;
}
