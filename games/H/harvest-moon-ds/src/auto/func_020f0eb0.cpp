#include "m2c.h"
extern "C" {
typedef struct {
    s16 a;
    u16 b;
} P;
typedef struct {
    u8 p0;
    u8 k;
    u8 pad[0x1A];
    s32 x;
    s32 y;
} S;
typedef struct {
    u8 pad[0x1C];
    s16 h;
    s8 b1e;
    s8 b1f;
} G;
extern G *data_021c8c5c;
extern void func_020ca11c(s32, s32);
extern P func_0210021c(s32, s32, s32);
extern s32 func_020ba658(s32, s32, s32);
s32 func_020f0eb0(S *s, s32 a, s32 x, s32 y) {
    func_020ca11c(s->k + 0x76, 3);
    if (a >= 0x39 && a < 0x41) {
        P u    = func_0210021c(a, x, y);
        s16 ua = u.a;
        u16 ub = u.b;
        if (ua != -1 && data_021c8c5c->h == -1) {
            data_021c8c5c->h   = ua;
            data_021c8c5c->b1e = ub;
            data_021c8c5c->b1f = 1;
            s->x               = x << 12;
            s->y               = y << 12;
        }
        return u.a != -1;
    }
    return func_020ba658(a, x, y);
}
}
