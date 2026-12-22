/* compiler: 2.0/sp1p5 -O3,p */
#include "m2c.h"
class V0 {
public:
    virtual void d0();
    virtual void d1();
    virtual void v2();
};
class V1 {
public:
    virtual void d0();
    virtual void d1();
    virtual void v2();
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
};
struct E {
    u8 b[0x1C];
};
extern "C" {
extern void func_020227f4(void *);
extern void func_0201738c(void *, s32);
extern void func_02035738(void *);
extern s32 func_02035958(void *, s32);
extern void func_020c92e4(s32);
extern void func_020c9530(s32);
extern void func_0212d7e8(void *, s32, s32, void *, s32);
extern u8 data_022c4ccc[];
extern u8 data_021c7790;
void func_02046ac0(s8 *arg0, s32 arg1) {
    s32 any;
    s32 i;

    if (*(s32 *) (arg0 + 0x5C68) < 0x1E) {
        (*(s32 *) (arg0 + 0x5C68))++;
    }
    if (*(u8 *) (arg0 + 0x5C34) != 0) {
        ((V1 *) arg0)->v12();
        *(u8 *) (arg0 + 0x5C34) = 0;
    }
    func_0201738c(arg0, arg1);
    if (*(u8 *) (arg0 + 0x544C) != 0) {
        func_02035738(arg0);
        *(u8 *) (arg0 + 0x544C) = 0;
    }
    any = 0;
    for (i = 1; i < *(s32 *) (arg0 + 0x5C5C) + 2; i++) {
        any = (any | func_02035958(arg0, i)) ? 1 : 0;
        if (i != 1 || *(s32 *) (arg0 + 0x5C64) != 5) {
            func_0212d7e8(data_022c4ccc, 0, 0, ((E *) (arg0 + 0x5450))[i].b + 4, 1);
        }
    }
    if (any != 0) {
        func_020c9530(0);
        func_020c92e4(0);
    }
    if (data_021c7790 == 0) {
        ((V0 *) (arg0 + 0x5C78))->v2();
        func_020227f4(arg0 + 0x5C7C);
    }
    ((V0 *) (arg0 + 0x5CB8))->v2();
    func_020227f4(arg0 + 0x5CBC);
    ((V0 *) (arg0 + 0x5CF8))->v2();
    func_020227f4(arg0 + 0x5CFC);
    ((V0 *) (arg0 + 0x5D38))->v2();
    func_020227f4(arg0 + 0x5D3C);
}
}
