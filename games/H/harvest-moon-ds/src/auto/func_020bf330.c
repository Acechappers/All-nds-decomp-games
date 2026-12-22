#include "m2c.h"
typedef union {
    struct {
        u8 type : 3;
    } b;
    struct {
        u32 p : 27;
        u32 v : 2;
        u32 q : 3;
    } f2;
    struct {
        u32 p : 13;
        u32 v : 2;
        u32 q : 17;
    } f3;
    struct {
        u16 lo;
        u16 h;
    } s;
} C;
void func_020bf214(s32, s32, s32);
void func_020bf330(C *c, s32 a, s32 *x, s32 *y) {
    if (c->b.type == 2) {
        if (c->f2.v == 0) {
            return;
        }
        if (c->f2.v & 1) {
            (*x)--;
        }
        if (c->f2.v >= 2) {
            (*y)--;
        }
    } else if (c->b.type == 3) {
        if (c->f3.v == 0) {
            return;
        }
        if (c->f3.v & 1) {
            (*x)--;
        }
        if (c->f3.v >= 2) {
            (*y)--;
        }
    } else if (c->b.type == 3) {
        if (c->s.h == 0) {
            return;
        }
        if (c->s.h & 1) {
            (*x)--;
        }
        if (c->s.h >= 2) {
            (*y)--;
        }
    } else {
        return;
    }
    func_020bf214(a, *x, *y);
}
