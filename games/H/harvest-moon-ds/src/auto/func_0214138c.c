#include "m2c.h"
s32 func_02141124(void);
void func_02141138(s32);
void func_01ff8270(u32, volatile u32 *, void *, u32);
void func_0214138c(u32 ch, void *dst, u32 data, u32 size) {
    volatile u32 *cnt;
    s32 e;
    if (size == 0) {
        return;
    }
    cnt = (volatile u32 *) (0x040000B0 + (ch * 3 + 2) * 4);
    while (*cnt & 0x80000000) {
    }
    e                                       = func_02141124();
    *(volatile u32 *) (0x040000E0 + ch * 4) = data;
    func_01ff8270(ch, (volatile u32 *) (0x040000E0 + ch * 4), dst, (size >> 1) | 0x81000000);
    func_02141138(e);
    while (*cnt & 0x80000000) {
    }
}
