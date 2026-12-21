#include "m2c.h"

s32 func_02010488(void);
void func_020560a0(s32);
void func_0205603c(s32);
s32 func_0205752c(void *, u16);
void func_02057450(void);

u16 func_020573b4(u16 arg0) {
    u32 ch;
    u16 n;

    ch = func_02010488();
    if (ch == 0x8000) {
        func_020560a0(3);
        func_0205603c(9);
        return 3;
    }
    if (ch == 0) {
        func_020560a0(0x16);
        func_0205603c(9);
        return 0x18;
    }
    n = arg0;
    if (((1 << (n - 1)) & ch) == 0) {
        do {
            n = n + 1;
            if (n > 0x10) {
                return 0x18;
            }
        } while (((1 << (n - 1)) & ch) == 0);
    }
    return func_0205752c((void *) func_02057450, n);
}
