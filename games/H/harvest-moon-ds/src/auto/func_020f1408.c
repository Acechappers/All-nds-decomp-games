/* compiler: 2.0/base -flag no-opt_propagation */
#include "m2c.h"
typedef struct {
    u8 p0[0xF];
    u8 cur;
    u8 p1[0x19];
    u8 max;
} G;
extern G *data_021c8c5c;
s32 func_020f1448(void *);
void func_020f1408(void *arg0) {
    G *g  = data_021c8c5c;
    s16 v = g->cur;
    v += func_020f1448(arg0);
    if (v > g->max) {
        v = g->max;
    }
    if (v < 0) {
        v = 0;
    }
    g->cur = v;
}
