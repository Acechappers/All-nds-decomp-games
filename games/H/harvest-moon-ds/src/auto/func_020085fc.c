#include "m2c.h"
extern void func_0202c020(void *, u16, void *, s32, s32, s32);
void func_020085fc(u8 *self, s32 idx) {
    s32 i;
    s32 k;
    s32 n;
    n = *(s32 *) (self + 0x6568);
    if (n >= 12) {
        n = 12;
    }
    i = 0;
    if (n <= 0) {
        return;
    }
    k = idx * 2 + 1;
    do {
        if (idx >= 0 && idx < *(s32 *) (self + 0x6568)) {
            func_0202c020(self + 0x3044, *(u16 *) (self + 0x2A6A) + (idx % 12) * 64, self + 0x2A6C, 4, k,
                          ((s32 *) (self + 0x5000))[idx + 0x3E3]);
        }
        i++;
        k += 2;
        idx++;
    } while (i < n);
}
