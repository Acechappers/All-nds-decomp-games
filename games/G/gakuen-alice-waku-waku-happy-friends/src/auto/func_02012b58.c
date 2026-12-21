#include "m2c.h"

M2C_UNK func_02012ba4(M2C_UNK);                     /* extern */
M2C_UNK func_02019704();                            /* extern */
extern M2C_UNK data_021547d0;

void func_02012b58(M2C_UNK arg0) {
    if (M2C_FIELD(&data_021547d0, s32 *, 0xC) == 0) {
        func_02019704();
        if (M2C_FIELD(&data_021547d0, M2C_UNK(**)(), 4) != NULL) {
            M2C_FIELD(&data_021547d0, M2C_UNK(**)(), 4)();
            M2C_FIELD(&data_021547d0, M2C_UNK(**)(), 4) = NULL;
        }
    }
    func_02012ba4(arg0);
}
