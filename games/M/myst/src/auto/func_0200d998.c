#include "m2c.h"

M2C_UNK func_0202038c(s32);                         /* extern */
M2C_UNK func_02024a38(s32);                         /* extern */
M2C_UNK func_02024b28(s32);                         /* extern */
extern s32 data_020fc634;

s32 func_0200d998(void *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0);
    switch (temp_r0) {                              /* irregular */
        case 13:
            func_0202038c(0x166);
        /* fallthrough */
        case 14:
            return 0;
        case 15:
            return 0;
        default:
            func_02024a38(data_020fc634);
            if (M2C_FIELD(arg0, s16 *, 0x18) == 1) {
                if (M2C_FIELD(arg0, s32 *, 0) == 6) {
                    func_02024b28(0xA1FA);
                }
                func_02024a38(0xB);
            }
            return 0;
    }
}
