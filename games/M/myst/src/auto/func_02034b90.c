/* compiler: 2.0/sp1p5 -O1,p */
#include "m2c.h"

M2C_UNK func_0202038c(s32);                         /* extern */
M2C_UNK func_02024a38(s32);                         /* extern */
M2C_UNK func_02024b28(s32);                         /* extern */
extern s32 data_020fc634;

s32 func_02034b90(void *arg0) {
    s16 temp_r0_2;
    s16 temp_r0_3;
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0);
    switch (temp_r0) {                              /* switch 1; irregular */
        case 13:                                        /* switch 1 */
            func_0202038c(0x54A);
            return 0;
        case 14:                                        /* switch 1 */
            return 0;
        default:                                        /* switch 1 */
            func_02024a38(data_020fc634);
            temp_r0_2 = M2C_FIELD(arg0, s16 *, 0x18);
            switch (temp_r0_2) {                        /* switch 2; irregular */
                case 1:                                     /* switch 2 */
                    if ((M2C_FIELD(arg0, s32 *, 0) == 6) &&
                        ((temp_r0_3 = M2C_FIELD(arg0, s16 *, 0x14), ((s32) temp_r0_3 < 0x4C)) || ((s32) temp_r0_3 > 0x1AC) ||
                         ((s32) M2C_FIELD(arg0, s16 *, 0x16) > 0xF4))) {
                        func_02024b28(0x469B);
                    }
                    break;
                case 7:                                     /* switch 2 */
                    if (M2C_FIELD(arg0, s32 *, 0) == 6) {
                        func_02024b28(0x4CE1);
                    }
                    func_02024a38(0xB);
                    break;
            }
            return 0;
    }
}
