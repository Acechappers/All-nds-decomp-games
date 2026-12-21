#include "m2c.h"

M2C_UNK func_0202038c(s32);                         /* extern */
M2C_UNK func_02024918();                            /* extern */
M2C_UNK func_02024a38(M2C_UNK);                     /* extern */
M2C_UNK func_02024b28(s32);                         /* extern */
M2C_UNK func_02040e5c();                            /* extern */
extern s32 data_020fc650;

s32 func_02041450(void *arg0) {
    M2C_UNK var_r0;
    s16 temp_r0_2;
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0);
    switch (temp_r0) {                              /* switch 1; irregular */
        case 13:                                        /* switch 1 */
            func_0202038c(0x3C9);
            func_02040e5c();
        /* fallthrough */
        case 14:                                        /* switch 1 */
            return 0;
        default:                                        /* switch 1 */
            func_02024a38(8);
            temp_r0_2 = M2C_FIELD(arg0, s16 *, 0x18);
            switch (temp_r0_2) {                        /* switch 2 */
                default:                                    /* switch 2 */
                    break;
                case 1:                                     /* switch 2 */
                    if (M2C_FIELD(arg0, s32 *, 0) == 6) {
                        func_02024918();
                        func_02024b28(0x8848);
                        data_020fc650 = 1;
                    }
                    break;
                case 2:                                     /* switch 2 */
                    if (M2C_FIELD(arg0, s32 *, 0) == 6) {
                        func_02024b28(0x8C4E);
                    }
                    var_r0 = 0xA;
                block_18:
                    func_02024a38(var_r0);
                    break;
                case 3:                                     /* switch 2 */
                    if (M2C_FIELD(arg0, s32 *, 0) == 6) {
                        func_02024b28(0x8C4E);
                    }
                    var_r0 = 9;
                    goto block_18;
                case 4:                                     /* switch 2 */
                    if (M2C_FIELD(arg0, s32 *, 0) == 6) {
                        func_02024b28(0xA943);
                    }
                    break;
            }
            return 0;
    }
}
