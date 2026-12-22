/* compiler: dsi/1.1  */
#include "m2c.h"

M2C_UNK func_020a083c();                            /* extern */

void func_0207dcac(void *arg0, s32 arg1, s32 arg2) {
    switch (arg1) {                                 /* irregular */
        case 0x58BBDFD6:
            M2C_FIELD(arg0, s32 *, 0x78) = arg2;
            return;
        case 0x3D558EF:
            M2C_FIELD(arg0, s32 *, 0x70) = arg2;
            if (arg2 != M2C_FIELD(arg0, s32 *, 0x74)) {
                return;
            }
            M2C_FIELD(M2C_FIELD(arg0, void **, 0), M2C_UNK(**)(void *, s32), 0xC)(arg0, M2C_FIELD(arg0, s32 *, 0x78));
            return;
        case 0x40CF6DC9:
            M2C_FIELD(arg0, s32 *, 0x74) = arg2;
            if (M2C_FIELD(arg0, s32 *, 0x70) != arg2) {
                return;
            }
            M2C_FIELD(M2C_FIELD(arg0, void **, 0), M2C_UNK(**)(void *, s32), 0xC)(arg0, M2C_FIELD(arg0, s32 *, 0x78));
            return;
        default:
            func_020a083c();
            return;
    }
}
