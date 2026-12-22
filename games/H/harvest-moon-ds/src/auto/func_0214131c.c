#include "m2c.h"
void func_02141678(u32, void *, u32, u32);
void func_01ff8200(u32, void *, void *, u32);
void func_0214131c(u32 ch, void *src, void *dst, u32 size) {
    volatile u32 *cnt;
    func_02141678(ch, src, size, 0);
    if (size == 0) {
        return;
    }
    cnt = (volatile u32 *) (0x040000B0 + (ch * 3 + 2) * 4);
    while (*cnt & 0x80000000) {
    }
    func_01ff8200(ch, src, dst, (size >> 2) | 0x84000000);
    while (*cnt & 0x80000000) {
    }
}
