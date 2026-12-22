#include "m2c.h"

s32 func_020a06e4();                                /* extern */
M2C_UNK func_020a6a68(s32, s32);                    /* extern */
extern s32 data_021add34;
extern s32 data_021b05b4;

s32 func_0207d9e4(void *arg0, s32 arg1) {
    if (arg1 == 0x7F6CE437) {
        if ((data_021add34 != 4) && (data_021add34 != 5)) {
            func_020a6a68(data_021b05b4, M2C_FIELD(arg0, s32 *, 0xC));
            M2C_FIELD(arg0, s32 *, 0x7C) = (s32) (M2C_FIELD(arg0, s32 *, 0x7C) & ~1);
        }
        return 1;
    }
    return func_020a06e4();
}
