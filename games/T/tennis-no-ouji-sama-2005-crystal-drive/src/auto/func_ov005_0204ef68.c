/* compiler: 1.2/b56 */
/* Imported from RyonaEc/Tennis-no-Ouji-sama-2005-Crystal-Drive-Decompilation (MIT, see THIRD_PARTY.md) */
#include "types.h"

extern void func_02021aa8(void *, s32);

u32 func_ov005_0204ef68(u8 *p) {
    if (*(u16 *) (p + 0x18) == 0) {
        if (*(u16 *) (p + 0x10) < 0x10) {
            (*(u16 *) (p + 0x10))++;
        }
        func_02021aa8((void *) 0x04001050, -(s32) * (u16 *) (p + 0x10));
        return 1;
    } else {
        if (*(u16 *) (p + 0x10) < 0x10) {
            (*(u16 *) (p + 0x10))++;
        }
        func_02021aa8((void *) 0x04001050, *(u16 *) (p + 0x10));
    }
    return 1;
}