#include "m2c.h"
extern s32 data_022c8dac;
void func_0214493c(void);
void func_021474c0(s32, s32, s32, s32, void (*)(void), s32, s32);
s32 func_0214494c(s32 a, s32 b, s32 c, s32 d) {
    func_021474c0(data_022c8dac, c, b, d, func_0214493c, a, 1);
    return 6;
}
