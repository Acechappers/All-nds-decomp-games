#include "m2c.h"
class V {
public:
    virtual void d0();
    virtual void d1();
    virtual void v2();
};
extern "C" {
struct A {
    s8 unk_0[0x16B];
    s8 st;
    s8 f16C;
    s8 sel;
    s8 f16E;
    s8 f16F;
    s8 f170;
};
extern u16 data_021c8cda;
extern u16 data_021c8cd6;
extern u8 data_021c8cd0;
extern u16 data_021c8cdc;
extern u16 data_021c8cd8;
extern s8 data_022c4ccc[];
void func_020ca11c(s32, s32);
void func_0212ea20(s8 *, s32, s32);
void func_02064858(A *);
void func_02064920(A *);
void func_020649ec(A *);
s32 func_0213e4c8(void);
void func_020244b0(s32, s32, s32, s32, s32);
void func_0212eb34(s8 *);
void func_0212d7e8(s8 *, s32, s32, s8 *, s32);
void func_020643f8(A *a) {
    if (a->st == 0) {
        u16 k = data_021c8cda | data_021c8cd6;
        if (k & 0x20) {
            func_020ca11c(0x6B, 2);
            if (a->sel == 0) {
                a->sel = 2;
            } else if (a->sel == 1) {
                a->sel = 0;
            } else if (a->sel == 2) {
                a->sel = 1;
            }
        } else if (k & 0x10) {
            func_020ca11c(0x6B, 2);
            if (a->sel == 0) {
                a->sel = 1;
            } else if (a->sel == 1) {
                a->sel = 2;
            } else if (a->sel == 2) {
                a->sel = 0;
            }
        }
        if (data_021c8cd6 & 1) {
            func_020ca11c(0x65, 2);
            a->st = 1;
        } else if (data_021c8cd0 & 8) {
            if (data_021c8cdc >= 0xB0 && data_021c8cdc <= 0xE0 && data_021c8cd8 >= 0x30 && data_021c8cd8 <= 0x50) {
                func_020ca11c(0x6E, 2);
                a->st   = 1;
                a->f16F = 0xF;
                func_0212ea20((s8 *) a + 0x14C, 1, 0);
            } else if (data_021c8cdc >= 0x20 && data_021c8cdc <= 0x50 && data_021c8cd8 >= 0x80 && data_021c8cd8 <= 0xA0) {
                func_020ca11c(0x6D, 2);
                a->sel = 0;
            } else if (data_021c8cdc >= 0x68 && data_021c8cdc <= 0x98 && data_021c8cd8 >= 0x80 && data_021c8cd8 <= 0xA0) {
                func_020ca11c(0x6D, 2);
                a->sel = 1;
            } else if (data_021c8cdc >= 0xB0 && data_021c8cdc <= 0xE0 && data_021c8cd8 >= 0x80 && data_021c8cd8 <= 0xA0) {
                func_020ca11c(0x6D, 2);
                a->sel = 2;
            }
        }
    }
    func_0212ea20((s8 *) a + 0x98, 2, 0);
    func_0212ea20((s8 *) a + 0xD4, 4, 0);
    func_0212ea20((s8 *) a + 0x110, 6, 0);
    if (a->sel == 0) {
        func_0212ea20((s8 *) a + 0x98, 3, 0);
    } else if (a->sel == 1) {
        func_0212ea20((s8 *) a + 0xD4, 5, 0);
    } else if (a->sel == 2) {
        func_0212ea20((s8 *) a + 0x110, 7, 0);
    }
    if (a->f16F != 0) {
        a->f16F--;
        if (a->f16F == 0) {
            func_0212ea20((s8 *) a + 0x14C, 0, 0);
        }
    }
    func_02064858(a);
    func_02064920(a);
    if (a->st == 5) {
        if (a->f16E == 0) {
            a->st = 6;
            func_020649ec(a);
            if (a->f16C == a->sel) {
                func_020244b0(0xF, 0, func_0213e4c8(), 0, 0);
                func_020ca11c(0xD8, 2);
                if (a->f16C == 2) {
                    a->f170 = 3;
                } else {
                    a->f170 = 1;
                }
            } else {
                func_020244b0(0x10, 0, func_0213e4c8(), 0, 0);
                func_020ca11c(0xD9, 2);
                a->f170 = 2;
            }
        } else {
            a->f16E--;
        }
    }
    ((V *) ((s8 *) a + 0x84))->v2();
    ((V *) ((s8 *) a + 0xC0))->v2();
    ((V *) ((s8 *) a + 0xFC))->v2();
    ((V *) ((s8 *) a + 0x138))->v2();
    if (*(s32 *) ((s8 *) a + 0x2C) != 0) {
        func_0212eb34((s8 *) a + 0x2C);
        func_0212d7e8(data_022c4ccc, 0, 0, (s8 *) a + 0x1C, 0);
    }
    if (*(s32 *) ((s8 *) a + 0x5C) != 0) {
        func_0212eb34((s8 *) a + 0x5C);
        func_0212d7e8(data_022c4ccc, 0, 0, (s8 *) a + 0x4C, 0);
    }
}
}
