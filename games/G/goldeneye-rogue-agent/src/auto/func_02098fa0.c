/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02024428();                            /* extern */

void func_02098fa0(void *arg0, s32 arg1, s32 arg2) {
    switch (arg1) {                                 /* irregular */
        case 0x58BBDFD6:
            M2C_FIELD(arg0, s32 *, 0x54) = arg2;
            return;
        case 0x3D558EF:
            M2C_FIELD(arg0, s32 *, 0x4C) = arg2;
            if (M2C_FIELD(arg0, s32 *, 0x4C) != M2C_FIELD(arg0, s32 *, 0x50)) {
                return;
            }
            M2C_FIELD(M2C_FIELD(arg0, void **, 0), M2C_UNK(**)(void *, s32), 0xC)(arg0, M2C_FIELD(arg0, s32 *, 0x54));
            return;
        case 0x40CF6DC9:
            M2C_FIELD(arg0, s32 *, 0x50) = arg2;
            if (M2C_FIELD(arg0, s32 *, 0x4C) != M2C_FIELD(arg0, s32 *, 0x50)) {
                return;
            }
            M2C_FIELD(M2C_FIELD(arg0, void **, 0), M2C_UNK(**)(void *, s32), 0xC)(arg0, M2C_FIELD(arg0, s32 *, 0x54));
            return;
        default:
            func_02024428();
            return;
    }
}
