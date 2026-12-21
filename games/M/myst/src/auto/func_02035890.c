/* compiler: 2.0/sp1p5 -O1,p */
#include "m2c.h"

M2C_UNK func_0202038c(s32);                         /* extern */
M2C_UNK func_02024a38(s32);                         /* extern */
M2C_UNK func_02024b28(s32);                         /* extern */
extern s32 data_020fc634;

s32 func_02035890(void *arg0) {
    s16 temp_r0_2;
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0);
    switch (temp_r0) {                              /* irregular */
        case 13:
            func_0202038c(0x54B);
            return 0;
        case 14:
            return 0;
        default:
            func_02024a38(data_020fc634);
            temp_r0_2 = M2C_FIELD(arg0, s16 *, 0x18);
            if ((temp_r0_2 != 1) && (temp_r0_2 == 2) && (M2C_FIELD(arg0, s32 *, 0) == 6)) {
                func_02024b28(0x84D2);
            }
            return 0;
    }
}
