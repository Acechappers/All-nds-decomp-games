#include "m2c.h"

M2C_UNK func_0201b1e4(M2C_UNK *);                   /* extern */
M2C_UNK func_0201ded8();                            /* extern */
M2C_UNK func_0201e5b8();                            /* extern */
extern s32 data_021aae38;
extern M2C_UNK data_021aae3c;

void func_0201de78(void) {
    if (data_021aae38 != 0) {
        return;
    }
    data_021aae38 = 1;
    func_0201b1e4(&data_021aae3c);
    func_0201ded8();
    func_0201e5b8();
}
