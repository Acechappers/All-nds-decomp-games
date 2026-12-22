#include "m2c.h"
class VC0 {
public:
    virtual void d0();
    virtual void d1();
    virtual s32 v2();
};
extern "C" {
s32 func_0203351c(s32 *, void *, void *);
void func_020aa4c4(void *, s32);
void func_020aa534(void *);
void func_020b9850(void *, s32);
s32 func_020b9868(void *);
s32 func_020b9890(void *);
s32 func_020b9b04(s32);
s32 func_02129e70(s32);
void func_0212a030(s32, s32, s32);
void func_0212a0f0(s32, s32);
extern s8 data_02194a00;
extern s8 data_02194a04;
extern s8 data_022c3f80;

void func_02129e94(void) {
    s32 sp0;
    struct {
        s32 a;
        s32 b;
        s32 c;
        s32 d;
    } o;
    s32 temp_r4;
    s32 var_r5;
    s32 var_r6;

    var_r5  = -1;
    temp_r4 = *(s32 *) (&data_022c3f80 + 8);
    var_r6  = -1;
    sp0     = temp_r4;
    if (func_0203351c(&sp0, &data_02194a00, &data_02194a04) != 0) {
        func_020b9850(&o.a, temp_r4);
        if (func_020b9b04(temp_r4) != 0) {
            var_r5 = func_020b9890(&o.a);
        }
        var_r6 = func_020b9868(&o.a);
    } else if (func_02129e70(temp_r4) != 0) {
        func_020aa4c4(&o.b, temp_r4);
        var_r6 = ((VC0 *) &o.c)->v2();
        func_020aa534(&o.b);
    }
    if (var_r5 >= 0) {
        func_0212a030(0x0600354E, var_r5, 5);
    } else {
        func_0212a0f0(0x0600354E, 5);
    }
    if (var_r6 >= 0) {
        func_0212a030(0x06003592, var_r6, 3);
        return;
    }
    func_0212a0f0(0x06003592, 3);
}
}
