#include "m2c.h"
typedef struct {
    u8 p0[0xD];
    u8 cur;
    u8 max;
} G;
extern G *data_021c8c5c;
s32 func_0212a690(void *);
void func_0212a650(void *arg0) {
    G *g  = data_021c8c5c;
    s16 v = func_0212a690(arg0) + g->cur;
    if (v > g->max) {
        v = g->max;
    }
    if (v < 0) {
        v = 0;
    }
    g->cur = v;
}
