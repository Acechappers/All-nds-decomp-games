#include "m2c.h"

M2C_UNK func_0202038c(M2C_UNK);                     /* extern */
M2C_UNK func_020248d8(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_02024a38(s32);                         /* extern */
M2C_UNK func_02024b28(s32);                         /* extern */
extern s32 data_020fc634;

s32 func_0203e1cc(void *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0);
    switch (temp_r0) {                              /* irregular */
        case 13:
            func_0202038c(0x52);
            func_020248d8(0xB1, 0, 1, 0x3C);
        /* fallthrough */
        case 14:
            return 0;
        default:
            func_02024a38(data_020fc634);
            if ((M2C_FIELD(arg0, s16 *, 0x18) == 1) && (M2C_FIELD(arg0, s32 *, 0) == 6)) {
                func_02024b28(0xE4EA);
            }
            return 0;
    }
}
