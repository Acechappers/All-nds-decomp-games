#include "m2c.h"

M2C_UNK func_0202038c(s32);                         /* extern */
M2C_UNK func_02024a38(s32);                         /* extern */
M2C_UNK func_02024b28(s32);                         /* extern */
extern s32 data_020fc634;
extern s32 data_020fc718;
extern M2C_UNK data_020fc948;

s32 func_02054e00(void *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0);
    switch (temp_r0) {                              /* irregular */
        case 13:
            func_0202038c(0xAE2);
            M2C_FIELD(&data_020fc948, s32 *, 0x10) = (s32) (M2C_FIELD(arg0, s32 *, 0x10) + 0x3C);
        /* fallthrough */
        case 15:
            func_0202038c(data_020fc718 + 0xACC);
        /* fallthrough */
        case 14:
            return 0;
        default:
            func_02024a38(data_020fc634);
            if ((M2C_FIELD(arg0, s16 *, 0x18) == 1) && (M2C_FIELD(arg0, s32 *, 0) == 6)) {
                func_02024b28(0xAFEF);
            }
            return 0;
    }
}
