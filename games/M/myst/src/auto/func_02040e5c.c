#include "m2c.h"

M2C_UNK func_020248d8(M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK func_02024918();                            /* extern */
extern s32 data_020fc6e4;

void func_02040e5c(void) {
    if (data_020fc6e4 == 0) {
        func_02024918();
        return;
    }
    func_020248d8(0x54, 0, 1, (data_020fc6e4 * 3) + 0x32);
}
