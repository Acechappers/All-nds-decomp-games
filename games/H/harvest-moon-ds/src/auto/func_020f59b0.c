#include "m2c.h"
typedef struct {
    u8 pad[8];
    s8 *base;
    u16 *seq;
    u16 sz;
    s8 cnt;
    u8 pos;
    u8 a14;
    u8 a15;
    u16 a16;
} S;
void func_020c8ec4(s8 *, u16, u16, u8);
s32 func_020f59b0(S *arg0) {
    u16 *p;
    u16 v;
    u32 c;
    s32 hi;
    u16 sz;
    s8 *dst;
    arg0->cnt--;
    if (arg0->cnt != 0) {
        return 1;
    }
    p = arg0->seq + arg0->pos;
    do {
        v  = *p++;
        c  = v & 0xFF;
        hi = v >> 8;
        switch (c) {
            case 0xF1:
                return 0;
            case 0xF2:
                p = arg0->seq;
                break;
            case 0xF3:
                break;
        }
    } while (c >= 0xF0);
    arg0->cnt = hi;
    arg0->pos = p - arg0->seq;
    sz        = arg0->sz;
    dst       = arg0->base + sz * c;
    if (arg0->a15 == 1) {
        func_020c8ec4(dst, arg0->a16, sz, arg0->a14);
    }
    return 1;
}
