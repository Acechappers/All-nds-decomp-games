#include "m2c.h"
typedef struct {
    s16 a;
    s8 b;
    s8 c;
} It;
typedef struct {
    u16 h0;
    u16 h1;
} H2;
typedef union {
    H2 h;
    It i;
} U;
s32 func_020b289c(void);
s32 func_020b28b4(U *, It *);
H2 *func_020ba34c(void);
void func_020ba3d8(U *);
extern It data_0215be2c;
s32 func_020c3d14(It *arg0, s32 arg1) {
    U sp;
    s32 rem = arg1;
    H2 *t   = func_020ba34c();
    sp.h    = *t;
    if (arg1 < 0) {
        if (func_020b28b4(&sp, arg0) != 0) {
            rem = arg1 + *(volatile s8 *) &sp.i.c;
            if (rem > 0) {
                rem = 0;
                sp.i.c += arg1;
            } else {
                sp.i.a = data_0215be2c.a;
                sp.i.b = data_0215be2c.b;
                sp.i.c = data_0215be2c.c;
            }
            func_020ba3d8(&sp);
        }
    } else if (func_020b289c() != 0) {
        s16 a0 = arg0->a;
        s8 b0  = arg0->b;
        s32 n  = arg1 > 0x63 ? 0x63 : arg1;
        sp.i.a = a0;
        sp.i.b = b0;
        sp.i.c = n;
        rem    = arg1 > 0x63 ? arg1 - 0x63 : 0;
        func_020ba3d8(&sp);
    } else if (func_020b28b4(&sp, arg0) != 0) {
        s8 c = *(volatile s8 *) &sp.i.c;
        if (arg1 + c > 0x63) {
            sp.i.c = 0x63;
            rem    = 0x63 - c;
        } else {
            rem = 0;
            sp.i.c += arg1;
        }
        func_020ba3d8(&sp);
    }
    return arg1 - rem;
}
