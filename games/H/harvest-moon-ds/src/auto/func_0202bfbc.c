#include "m2c.h"

s32 func_0202c060(void *self, u16 pos, s32 a1, s32 a2, s32 a3, s32 a4, char *ap);

u16 func_0202bfbc(s8 *self, s32 a1, s32 a2, s32 a3, s32 a4, ...) {
    u16 pos  = *(u16 *) (self + 0x10);
    char *ap = (char *) (((u32) &a4 & ~3) + 4);
    *(u16 *) (self + 0x10) += func_0202c060(self, pos, a1, a2, a3, a4, ap);
    return pos;
}
