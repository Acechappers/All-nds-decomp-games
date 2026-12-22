#include "m2c.h"

M2C_UNK func_02090478();                            /* extern */

void func_020a1efc(void *arg0, u32 arg1, s32 arg2) {
    switch (arg1) {                                 /* irregular */
        case 0xE8C7EE87:
            M2C_FIELD(arg0, s32 *, 0x234) = arg2;
            return;
        case 0xA3A7130D:
            M2C_FIELD(arg0, s32 *, 0x238) = arg2;
            return;
        case 0x8441324F:
            M2C_FIELD(arg0, s32 *, 0x228) = arg2;
            return;
        case 0x8428A823:
            M2C_FIELD(arg0, s32 *, 0x22C) = arg2;
            return;
        default:
            func_02090478();
            return;
    }
}
