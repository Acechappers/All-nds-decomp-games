#include "m2c.h"
typedef struct {
    u8 pad[8];
    s32 obj;
    u16 *seq;
    u8 x;
    u8 y;
    u16 base;
    s8 wait;
    u8 pos;
} O;
void func_020f7ca4(s32, s32, s32, s32);
void func_020ca11c(s32, s32);
s32 func_020f5880(O *o) {
    s32 hi;
    u16 *p;
    u16 v;
    u8 lo;
    o->wait--;
    if (o->wait != 0) {
        return 1;
    }
    p = o->seq + o->pos;
    while (1) {
        v = *p;
        p++;
        lo = v;
        hi = v >> 8;
        switch (lo) {
            case 0xF1:
                return 0;
            case 0xF2:
                p = o->seq;
                break;
            case 0xF3:
                func_020ca11c(hi, 2);
                break;
        }
        if (lo < 0xF0) {
            o->wait = hi;
            o->pos  = p - o->seq;
            func_020f7ca4(o->obj, o->x, o->y, o->base + lo);
            return 1;
        }
    }
}
