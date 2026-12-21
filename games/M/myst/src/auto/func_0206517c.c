#include "m2c.h"

M2C_UNK func_0202038c(s32);                         /* extern */
M2C_UNK func_02024920(M2C_UNK);                     /* extern */
M2C_UNK func_02024a38(s32);                         /* extern */
M2C_UNK func_02024b28(s32);                         /* extern */
extern s32 data_020fc634;
extern s32 data_020fcaa4;

s32 func_0206517c(void *arg0) {
    s16 temp_r0_2;
    s32 temp_r0;
    s32 var_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0);
    switch (temp_r0) {                              /* switch 1; irregular */
        case 13:                                        /* switch 1 */
            func_0202038c(0x896);
            if (data_020fcaa4 != 0) {
                func_02024920(0x51);
            }
            data_020fcaa4 = 0;
            return 0;
        case 14:                                        /* switch 1 */
            return 0;
        case 15:                                        /* switch 1 */
            return 0;
        default:                                        /* switch 1 */
            func_02024a38(data_020fc634);
            temp_r0_2 = M2C_FIELD(arg0, s16 *, 0x18);
            switch (temp_r0_2) {                        /* switch 2 */
                case 0:                                     /* switch 2 */
                case 2:                                     /* switch 2 */
                case 5:                                     /* switch 2 */
                    break;
                default:                                    /* switch 2 */
                    break;
                case 1:                                     /* switch 2 */
                    if (M2C_FIELD(arg0, s32 *, 0) == 6) {
                        func_02024b28(0x16A9);
                    }
                    var_r0 = 9;
                block_21:
                    func_02024a38(var_r0);
                    break;
                case 3:                                     /* switch 2 */
                    if (M2C_FIELD(arg0, s32 *, 0) == 6) {
                        func_02024b28(0x1B76);
                    }
                    var_r0 = 0xA;
                    goto block_21;
                case 4:                                     /* switch 2 */
                    if (M2C_FIELD(arg0, s32 *, 0) == 6) {
                        func_02024b28(0x1F36);
                    }
                    break;
            }
            return 0;
    }
}
