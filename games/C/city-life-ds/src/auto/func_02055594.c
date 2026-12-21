#include "m2c.h"

M2C_UNK func_02055bf4(void *, s32 *, s32 *, s32, s32); /* extern */

void func_02055594(void *arg0, s32 *arg1, s32 *arg2, s32 arg3, s32 arg4) {
    s32 sp10;
    s32 spC;
    s32 sp8;
    s32 sp4;

    func_02055bf4(arg0, &sp10, &spC, M2C_FIELD(arg0, s32 *, 0x8C), M2C_FIELD(arg0, s32 *, 0x90));
    func_02055bf4(arg0, &sp8, &sp4, arg3, arg4);
    *arg1 = (sp8 - sp10) + 0x800000;
    *arg2 = (sp4 - spC) + 0x600000;
}
