/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"
extern "C" {
extern s32 func_02141124(void);
extern void func_02141138(s32);
extern void func_020420e4(s32);
extern void func_021420e4(s32);
extern void func_02140988(void *, s32);
extern s32 func_02142e98(s32, u32, s32);
extern void func_02141188(s32);
extern void func_0214266c(void);
extern u32 data_022c741c;
extern s32 data_022c73e8;
extern u8 data_022c7440[];
extern s32 data_022c73ec;
extern u32 data_022c73f4[];
extern s32 data_022c73e4;
extern s32 data_022c7418;
s32 func_021422dc(u32 flags) {
    s32 irq = func_02141124();
    if (data_022c741c == 0) {
        func_02141138(irq);
        return 1;
    }
    if (data_022c73e8 >= 8) {
        if (!(flags & 1)) {
            func_02141138(irq);
            return 0;
        }
        do {
            func_021420e4(1);
        } while (data_022c73e8 >= 8);
    }
    func_02140988(data_022c7440, 0x1800);
    if (func_02142e98(7, data_022c741c, 0) < 0) {
        if (!(flags & 1)) {
            func_02141138(irq);
            return 0;
        }
        while (func_02142e98(7, data_022c741c, 0) < 0) {
            func_02141138(irq);
            func_02141188(0x64);
            irq = func_02141124();
        }
    }
    if (flags & 2) {
        func_0214266c();
    }
    data_022c73f4[data_022c73ec] = data_022c741c;
    data_022c73ec++;
    if (data_022c73ec > 8) {
        data_022c73ec = 0;
    }
    data_022c741c = 0;
    data_022c7418 = 0;
    data_022c73e8++;
    data_022c73e4++;
    func_02141138(irq);
    return 1;
}
}
