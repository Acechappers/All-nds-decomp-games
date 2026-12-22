#include "m2c.h"
extern "C" {
struct Obj {
    s8 pad[0x10];
    s16 h10;
    s8 b12;
    s8 b13;
    s32 pad14;
    s32 f18;
};
struct Msg {
    void *p;
    s32 n;
    s8 rest[32];
};
struct Gm {
    s8 pad[0x8E3C];
    s32 a[2];
    s32 b[2];
};
extern s8 data_0217c7e8[];
extern Gm *data_021c8c5c;
s32 func_02117b5c(s8 *, s32, s32, s32, s32);
s32 func_021186a0(s8 *, s32, s32, s32, s32);
s32 func_02112964(s8 *, s32, s32, s32, s32);
s32 func_020d1198(s32, s8 *, s8 *, s8 *);
s32 func_02114110(s8 *, s32, s32, s32);
s8 *func_020f3610(s8 *);
void func_0210fe88(s8 *, s32, s32, s32);
void func_02111c74(s8 *, s32);
void func_02111c84(s8 *, s32);
void func_02117cd8(s8 *, s8 *, s8 *);
void func_021175f0(s8 *, s8 *, s32, s32);
void func_0211788c(s8 *, s32);
void func_02002228(s32, Msg *);
s32 func_02115134(s8 *a, s32 arg1, s32 arg2, s32 arg3) {
    s32 y = arg3 << 12;
    s32 x = arg2 << 12;
    if (func_02117b5c(a + 0x108, x, y, 4, arg1) != 0) {
        Msg m;
        func_0210fe88(a, ((s8 *) func_020f3610(a))[5], 0x20, 0);
        func_02111c74(a, 0xC);
        func_02111c84(a, 1);
        func_02117cd8(a + 0x108, (s8 *) (*(Obj **) (a + 0x1DC)) + 0x10, a + 0x98);
        (*(Obj **) (a + 0x1DC))->h10 = 0x188;
        (*(Obj **) (a + 0x1DC))->b12 = 1;
        (*(Obj **) (a + 0x1DC))->b13 = 1;
        s32 q                        = *(s32 *) (a + 0x20C);
        m.p                          = data_0217c7e8;
        m.n                          = 0xB;
        func_02002228(q, &m);
        return 1;
    }
    if (func_021186a0(a + 0x340, x, y, 4, arg1) != 0) {
        Msg m;
        func_0210fe88(a, ((s8 *) func_020f3610(a))[5], 0x20, 0);
        func_02111c74(a, 0xC);
        func_02111c84(a, 1);
        (*(Obj **) (a + 0x1DC))->h10 = 0x187;
        (*(Obj **) (a + 0x1DC))->b12 = 0;
        (*(Obj **) (a + 0x1DC))->b13 = 1;
        s8 *t                        = (s8 *) data_021c8c5c + 0x8E3C;
        func_021175f0(a + 0x98, (s8 *) (*(Obj **) (a + 0x1DC)) + 0x10, *(s32 *) (t + 0x10), *(s32 *) (t + 0x14));
        *(s32 *) ((s8 *) data_021c8c5c + 0x8E4C) = -1;
        *(s32 *) ((s8 *) data_021c8c5c + 0x8E50) = -1;
        *((s8 *) data_021c8c5c + 0x8E40)         = 1;
        *(s16 *) ((s8 *) data_021c8c5c + 0x8E42) = 0;
        *(u8 *) (a + 0x34E)                      = *(u8 *) (a + 0x34E) & ~1;
        *(s8 *) (*(s8 **) (a + 0x200) + 0x186)   = 1;
        s32 q                                    = *(s32 *) (a + 0x20C);
        m.p                                      = data_0217c7e8;
        m.n                                      = 0xB;
        func_02002228(q, &m);
        return 1;
    }
    if (func_02112964(a, 53, arg2, arg3, arg1) != 0) {
        Msg m;
        func_0210fe88(a, ((s8 *) func_020f3610(a))[5], 0x20, 0);
        func_02111c74(a, 0xC);
        func_02111c84(a, 1);
        func_0211788c(a + 0xF0, 53);
        (*(Obj **) (a + 0x1DC))->f18 = 53;
        (*(Obj **) (a + 0x1DC))->h10 = 401;
        (*(Obj **) (a + 0x1DC))->b12 = 1;
        (*(Obj **) (a + 0x1DC))->b13 = 1;
        s32 q                        = *(s32 *) (a + 0x20C);
        m.p                          = data_0217c7e8;
        m.n                          = 0xB;
        func_02002228(q, &m);
        return 1;
    }
    if (func_02112964(a, 54, arg2, arg3, arg1) != 0) {
        Msg m;
        func_0210fe88(a, ((s8 *) func_020f3610(a))[5], 0x20, 0);
        func_02111c74(a, 0xC);
        func_02111c84(a, 1);
        func_0211788c(a + 0xF0, 54);
        (*(Obj **) (a + 0x1DC))->f18 = 54;
        (*(Obj **) (a + 0x1DC))->h10 = 400;
        (*(Obj **) (a + 0x1DC))->b12 = 1;
        (*(Obj **) (a + 0x1DC))->b13 = 1;
        s32 q                        = *(s32 *) (a + 0x20C);
        m.p                          = data_0217c7e8;
        m.n                          = 0xB;
        func_02002228(q, &m);
        return 1;
    }
    if (func_020d1198(*(s32 *) (a + 0x1EC), (s8 *) (*(Obj **) (a + 0x1DC)) + 0x10, a + 0x9C, a + 0xA0) != 0) {
        func_0210fe88(a, ((s8 *) func_020f3610(a))[5], 0x20, 0);
        func_02111c74(a, 0xC);
        func_02111c84(a, 1);
        func_021175f0(a + 0x98, (s8 *) (*(Obj **) (a + 0x1DC)) + 0x10, *(s32 *) (a + 0x9C), *(s32 *) (a + 0xA0));
        return 1;
    }
    if (func_02114110(a, arg1, arg2, arg3) == 0) {
        return 0;
    }
    func_0210fe88(a, ((s8 *) func_020f3610(a))[5], 0x20, 0);
    func_02111c74(a, 0xC);
    func_02111c84(a, 1);
    return 1;
}
}
