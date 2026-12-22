#include "m2c.h"
typedef struct {
    s32 pad;
    s16 b;
    s16 pad2;
} E;
typedef struct {
    void (*cb)(s32, s32, s32);
    s32 p4, p8;
    s16 c, e;
    E *t;
    s16 n;
    u8 pad[0x1E];
    u16 s34, s36;
} D;
extern D data_022c8db4;
extern s32 func_02141124(void);
extern void func_02141138(s32);
extern s32 func_02142e98(s32, s32, s32);
void func_02145084(s32 arg0, s16 arg1, s32 arg2, u16 arg3) {
    u32 i;
    s32 ok;
    s32 h;
    data_022c8db4.t = (E *) arg2;
    data_022c8db4.c = 0;
    data_022c8db4.e = arg1;
    data_022c8db4.n = arg3;
    for (i = 0; i < arg3; i++) {
        data_022c8db4.t[i].b = 0;
    }
    h = func_02141124();
    if (func_02142e98(6, (u8) arg1 | 0x02000100, 0) < 0) {
        ok = 0;
    } else if (func_02142e98(6, arg0 | 0x01010000, 0) < 0) {
        ok = 0;
    } else {
        ok = 1;
    }
    if (!(ok & 0xFF)) {
        func_02141138(h);
        data_022c8db4.s34 |= 2;
        if (data_022c8db4.cb != 0) {
            data_022c8db4.cb(1, 4, 0);
        }
        return;
    }
    data_022c8db4.s36 |= 2;
    data_022c8db4.s34 &= ~2;
    func_02141138(h);
}
