#include "m2c.h"
typedef union {
    u32 w;
    struct {
        u8 mode : 3;
        u8 r : 3;
        u8 f : 1;
        u8 g : 1;
    } b;
} U;
void func_020bd848(U *arg0) {
    arg0->b.f = 1;
    if (arg0->b.mode == 1) {
        arg0->w &= 0x48;
    }
}
