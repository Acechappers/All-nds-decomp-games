#include "m2c.h"
typedef struct {
    u8 t : 3;
    u8 r : 5;
} P;
typedef struct {
    u32 lo : 8;
    u32 d : 3;
    u32 cnt : 7;
    u32 mid : 6;
    u32 z : 3;
    u32 top : 5;
} W;
typedef struct {
    u8 lo : 7;
    u8 flag : 1;
} B;
extern P *func_020bf214(s32, s32, s32);
extern W *func_020bf330(P *, s32, s32 *, s32 *);
extern s32 func_020c9f5c(void);
void func_020bd4f4(s32 a, s32 b, s32 c, s32 d, s32 e) {
    P *p;
    W *w;
    p = func_020bf214(a, b, c);
    if (p == 0) {
        return;
    }
    if (p->t != 2) {
        return;
    }
    w = func_020bf330(p, a, &b, &c);
    if (d != w->d) {
        return;
    }
    if (w->z != 0) {
        return;
    }
    if (e != w->cnt) {
        return;
    }
    if (w->cnt >= 99) {
        return;
    }
    if (((B *) w)->flag) {
        return;
    }
    if (!(func_020c9f5c() & 1)) {
        return;
    }
    ((B *) w)->flag = 1;
    w->cnt          = w->cnt + 1;
}
