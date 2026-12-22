#include "m2c.h"
typedef struct {
    u32 bits[4];
    u16 lo;
    u16 hi;
    s16 x14;
} B;
void func_0212ccbc(B *b) {
    s32 i;
    for (i = b->lo; i <= b->hi; i++) {
        b->bits[i >> 5] &= ~(1 << (i & 0x1F));
    }
    b->x14 = 0x7F;
}
