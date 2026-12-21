/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

extern s32 data_020f1f5c;
extern void func_020af7e4(void);
void func_020ac92c(s32, s32, s32, s32, void (*)(void), s32, s32);

s32 func_020af808(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_020ac92c(data_020f1f5c, arg2, arg1, arg3, func_020af7e4, arg0, 1);
    return 256;
}
