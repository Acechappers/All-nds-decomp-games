#include "m2c.h"

M2C_UNK func_0202038c(s32);                         /* extern */
M2C_UNK func_02024a38(s32);                         /* extern */
M2C_UNK func_02024b28(s32);                         /* extern */
extern s32 data_020fc634;

s32 func_02035b7c(void *arg0) {
    s16 temp_r0_2;
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0);
    switch (temp_r0) {                              /* irregular */
        case 13:
            func_0202038c(0x545);
            return 0;
        case 14:
            return 0;
        default:
            func_02024a38(data_020fc634);
            if ((M2C_FIELD(arg0, s16 *, 0x18) == 1) && (M2C_FIELD(arg0, s32 *, 0) == 6)) {
                temp_r0_2 = M2C_FIELD(arg0, s16 *, 0x14);
                if (((s32) temp_r0_2 >= 0x4C) && ((s32) temp_r0_2 <= 0x1AC) && ((s32) M2C_FIELD(arg0, s16 *, 0x16) <= 0xF4)) {

                } else {
                    func_02024b28(0x93ED);
                }
            }
            return 0;
    }
}
