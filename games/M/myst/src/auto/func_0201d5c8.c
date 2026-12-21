#include "m2c.h"

M2C_UNK func_0202038c(s32);                         /* extern */
M2C_UNK func_020248d8(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_0202491c(M2C_UNK);                     /* extern */
M2C_UNK func_020249e0(M2C_UNK);                     /* extern */
M2C_UNK func_02024a38(s32);                         /* extern */
M2C_UNK func_02024b28(s32);                         /* extern */
M2C_UNK func_02024d50(s32);                         /* extern */
extern s32 data_020ca258;
extern s32 data_020fc634;

s32 func_0201d5c8(void *arg0) {
    s16 temp_r0_2;
    s32 temp_r0;
    s32 var_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0);
    switch (temp_r0) {                              /* switch 1; irregular */
        case 13:                                        /* switch 1 */
            func_0202038c(0x1ED);
            func_0202491c(2);
            if (data_020ca258 != 0) {
                func_020249e0(0x8E);
            }
            data_020ca258 = 0;
            func_020248d8(0xF9, 0, 1, 0xFA);
        /* fallthrough */
        case 14:                                        /* switch 1 */
            return 0;
        case 15:                                        /* switch 1 */
            return 0;
        default:                                        /* switch 1 */
            func_02024a38(data_020fc634);
            temp_r0_2 = M2C_FIELD(arg0, s16 *, 0x18);
            switch (temp_r0_2) {                        /* switch 2 */
                default:                                    /* switch 2 */
                    break;
                case 1:                                     /* switch 2 */
                    if (M2C_FIELD(arg0, s32 *, 0) == 6) {
                        func_02024b28(0x12B73);
                    }
                    var_r0 = 9;
                block_20:
                    func_02024a38(var_r0);
                    break;
                case 2:                                     /* switch 2 */
                    if (M2C_FIELD(arg0, s32 *, 0) == 6) {
                        func_02024b28(0x12B73);
                    }
                    var_r0 = 0xA;
                    goto block_20;
                case 4:                                     /* switch 2 */
                    func_02024d50(0x13A6C);
            /* fallthrough */
                case 3:                                     /* switch 2 */
                    if (M2C_FIELD(arg0, s32 *, 0) == 6) {
                        func_02024b28(0x13273);
                    }
                    break;
            }
            return 0;
    }
}
