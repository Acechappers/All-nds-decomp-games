#include "m2c.h"
extern void func_0202c020(void *, u16, void *, s32, s32, s32);
void func_02010204(u8 *self, s32 idx) {
    s32 i;
    s32 k;
    s32 n;
    n = *(s32 *) (self + 0x3CFC);
    if (n >= 12) {
        n = 12;
    }
    i = 0;
    if (n <= 0) {
        return;
    }
    k = idx * 2 + 1;
    do {
        if (idx >= 0 && idx < *(s32 *) (self + 0x3CFC)) {
            func_0202c020(self + 0x2BCC, *(u16 *) (self + 0x1FE2) + (idx % 12) * 0x38, self + 0x25F4, 4, k,
                          ((s32 *) (self + 0x3000))[idx + 0x2C7]);
        }
        i++;
        k += 2;
        idx++;
    } while (i < n);
}
