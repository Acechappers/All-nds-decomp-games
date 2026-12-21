#include "m2c.h"

M2C_UNK func_02000e30(M2C_UNK);                     /* extern */
M2C_UNK func_0200b97c();                            /* extern */
extern M2C_UNK data_020c65c0;

void func_02000de4(M2C_UNK arg0) {
    if (M2C_FIELD(&data_020c65c0, s32 *, 0xC) == 0) {
        func_0200b97c();
        if (M2C_FIELD(&data_020c65c0, M2C_UNK(**)(), 4) != NULL) {
            M2C_FIELD(&data_020c65c0, M2C_UNK(**)(), 4)();
            M2C_FIELD(&data_020c65c0, M2C_UNK(**)(), 4) = NULL;
        }
    }
    func_02000e30(arg0);
}
