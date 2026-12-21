#include "m2c.h"

M2C_UNK func_0202038c(M2C_UNK);                     /* extern */
M2C_UNK func_02020b20(M2C_UNK);                     /* extern */
M2C_UNK func_02023ffc(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_02024a38(s32);                         /* extern */
M2C_UNK func_02024b28(s32);                         /* extern */
M2C_UNK func_02024d50(s32);                         /* extern */
extern s32 data_020fc634;

s32 func_02007bdc(void *arg0) {
    s16 temp_r0_2;
    s32 temp_r0;
    s32 var_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0);
    switch (temp_r0) {                              /* switch 1; irregular */
        case 13:                                        /* switch 1 */
            func_0202038c(0xA8);
            func_02020b20(2);
        /* fallthrough */
        case 15:                                        /* switch 1 */
            func_02023ffc(2, 5);
            return 0;
        case 14:                                        /* switch 1 */
            return 0;
        default:                                        /* switch 1 */
            func_02024a38(data_020fc634);
            temp_r0_2 = M2C_FIELD(arg0, s16 *, 0x18);
            switch (temp_r0_2) {                        /* switch 2 */
                default:                                    /* switch 2 */
                    break;
                case 1:                                     /* switch 2 */
                    if (M2C_FIELD(arg0, s32 *, 0) == 6) {
                        func_02024b28(0x3BA9);
                    }
                    var_r0 = 0xA;
                block_21:
                    func_02024a38(var_r0);
                    break;
                case 2:                                     /* switch 2 */
                    if (M2C_FIELD(arg0, s32 *, 0) == 6) {
                        func_02024b28(0x3BA9);
                    }
                    var_r0 = 9;
                    goto block_21;
                case 7:                                     /* switch 2 */
                    func_02024d50(0x2A1C);
                    break;
                case 6:                                     /* switch 2 */
                    func_02024d50(0x3818);
            /* fallthrough */
                case 3:                                     /* switch 2 */
                    if (M2C_FIELD(arg0, s32 *, 0) == 6) {
                        func_02024b28(0x3AB0);
                    }
                    break;
            }
            return 0;
    }
}
