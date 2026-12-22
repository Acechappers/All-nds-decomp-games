#include "m2c.h"
typedef struct {
    u8 pad[8];
    s8 *base;
    s32 c;
    u16 *seq;
    u16 sz;
    s8 cnt;
    u8 pos;
} S;
void func_020ca11c(s32, s32);
void func_020ca564(s8 *, s32, s32);
s32 func_020f5768(S *arg0) {
    u16 *p;
    u16 v;
    u32 c;
    s32 hi;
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
                func_020ca11c(hi, 2);
                break;
        }
    } while (c >= 0xF0);
    arg0->cnt = hi;
    arg0->pos = p - arg0->seq;
    func_020ca564(arg0->base + arg0->sz * c, arg0->c, arg0->sz);
    return 1;
}
