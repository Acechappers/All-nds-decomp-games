#include "m2c.h"
class V1 {
public:
    virtual void d0();
    virtual void d1();
    virtual void v2();
};
class S {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void d9();
    virtual void d10();
    virtual void d11();
    virtual void v12();
    u8 pad0[0x53CC - 4];
    V1 a;
    u8 b53d0[0x3C];
    V1 b;
    u8 b5410[0x3C];
    u8 f544c;
    u8 pad1[0x5C34 - 0x544D];
    u8 f5c34;
    u8 pad2[0x5C5C - 0x5C35];
    s32 f5c5c;
    u8 pad3[4];
    s32 f5c64;
};
extern "C" {
extern void func_0201738c(void *, void *);
extern void func_020227f4(void *);
extern void func_02035738(void *);
extern s32 func_02035958(void *, s32);
extern void func_020c92e4(s32);
extern void func_020c9530(s32);
extern void func_0212d7e8(void *, s32, s32, void *, s32);
extern s8 data_022c4ccc[];

void func_02035520(S *arg0, void *arg1) {
    s32 var_r7;
    s8 *var_r8;
    s32 var_r9;

    if (arg0->f5c34 != 0) {
        arg0->f5c34 = 0U;
        arg0->v12();
    }
    func_0201738c(arg0, arg1);
    if (arg0->f544c != 0) {
        func_02035738(arg0);
        arg0->f544c = 0U;
    }
    var_r9 = 0;
    var_r7 = 0;
    if (arg0->f5c5c + 2 > 0) {
        var_r8 = (s8 *) arg0 + 0x5450;
        do {
            if ((var_r9 | func_02035958(arg0, var_r7)) != 0) {
                var_r9 = 1;
            } else {
                var_r9 = 0;
            }
            if ((var_r7 == 1) && (arg0->f5c64 == 5)) {

            } else {
                func_0212d7e8(data_022c4ccc, 0, 0, var_r8 + 4, 1);
            }
            var_r7 += 1;
            var_r8 += 0x1C;
        } while (var_r7 < arg0->f5c5c + 2);
    }
    if (var_r9 != 0) {
        func_020c9530(0);
        func_020c92e4(0);
    }
    arg0->a.v2();
    func_020227f4(arg0->b53d0);
    arg0->b.v2();
    func_020227f4(arg0->b5410);
}
}
