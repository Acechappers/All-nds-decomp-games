#include "m2c.h"

M2C_UNK func_0200fd40();                     /* extern */
M2C_UNK func_0201f74c();                            /* extern */
extern M2C_UNK data_020acd70;

void func_0200fcf4(M2C_UNK arg0) {
    if (M2C_FIELD(&data_020acd70, s32 *, 0xC) == 0) {
        func_0201f74c();
        if (M2C_FIELD(&data_020acd70, M2C_UNK(**)(), 4) != NULL) {
            M2C_FIELD(&data_020acd70, M2C_UNK(**)(), 4)();
            M2C_FIELD(&data_020acd70, M2C_UNK(**)(), 4) = NULL;
        }
    }
    func_0200fd40(arg0);
}
