#include "m2c.h"
extern s32 data_022c49c8;
typedef struct {
    s8 pad[0xC];
    s8 c, d;
} O;
s32 func_0212d320(void *, s32, s32);
void func_0212e9f4(O *, s32);
void func_0212ea20(O *, s32, s32);
void func_0212eaa0(O *, s32);
void func_0212f09c(s32 a, O *o, s32 c) {
    func_0212e9f4(o, func_0212d320(&data_022c49c8, a, c));
    o->d = 1;
    func_0212eaa0(o, 0x10B);
    func_0212ea20(o, 0, 0);
    o->c = 0;
}
