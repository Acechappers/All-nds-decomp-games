#include "m2c.h"

M2C_UNK func_0202038c(M2C_UNK);                     /* extern */
M2C_UNK func_02020b20(M2C_UNK);                     /* extern */
M2C_UNK func_02020c4c(s32, M2C_UNK);                /* extern */
M2C_UNK func_02022950(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_02024a38(s32);                         /* extern */
M2C_UNK func_02024b28(s32);                         /* extern */
M2C_UNK func_02024d50(s32);                         /* extern */
extern s32 data_020ca264;
extern s32 data_020fc634;

s32 func_0200cc70(void *arg0) {
    s16 temp_r0_2;
    s32 temp_r0;
    s32 var_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0);
    switch (temp_r0) {                              /* switch 1; irregular */
        case 13:                                        /* switch 1 */
            func_0202038c(0x14C);
            if (data_020ca264 == 1) {
                func_02020b20(2);
            }
            func_02020c4c(0x14B, 2);
        /* fallthrough */
        case 15:                                        /* switch 1 */
            if (data_020ca264 == 1) {
                func_02022950(2, 5);
            }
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
                        func_02024b28(0x9A68);
                    }
                    var_r0 = 0xA;
                block_24:
                    func_02024a38(var_r0);
                    break;
                case 6:                                     /* switch 2 */
                    func_02024d50(0xA1FA);
            /* fallthrough */
                case 2:                                     /* switch 2 */
                    if (M2C_FIELD(arg0, s32 *, 0) == 6) {
                        func_02024b28(0x9A68);
                    }
                    var_r0 = 9;
                    goto block_24;
                case 3:                                     /* switch 2 */
                    if (M2C_FIELD(arg0, s32 *, 0) == 6) {
                        func_02024b28(0x9B81);
                    }
                    break;
            }
            return 0;
    }
}
