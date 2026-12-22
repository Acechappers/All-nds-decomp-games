/* compiler: 1.2/b56 */
/* Imported from RyonaEc/Tennis-no-Ouji-sama-2005-Crystal-Drive-Decompilation (MIT, see THIRD_PARTY.md) */
#include "types.h"

extern u8 *func_0200faa8(void);

void func_ov004_020624e0(s32 a0, s32 a1) {
    u8 *p = func_0200faa8();
    s32 idx;
    s32 bit;

    if (p == 0) {
        return;
    }
    idx = a0 / 8;
    bit = a0 % 8;
    if (a1 != 0) {
        p[idx] |= (u8) (1 << bit);
    } else {
        p[idx] &= (u8) ~(1 << bit);
    }
}