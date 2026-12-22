#include "m2c.h"
s32 func_02141124(void);
void func_02141138(s32);
s32 func_02142ecc(u32 data) {
    s32 e;
    if (*(volatile u16 *) 0x04000184 & 0x4000) {
        *(volatile u16 *) 0x04000184 |= 0xC000;
        return -1;
    }
    e = func_02141124();
    if (*(volatile u16 *) 0x04000184 & 2) {
        func_02141138(e);
        return -2;
    }
    *(volatile u32 *) 0x04000188 = data;
    func_02141138(e);
    return 0;
}
