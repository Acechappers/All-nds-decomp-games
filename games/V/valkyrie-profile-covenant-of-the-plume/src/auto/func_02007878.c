#include "m2c.h"

M2C_UNK func_020057f4();                   /* extern */
M2C_UNK func_020078d8();                            /* extern */
M2C_UNK func_02007fe8();                            /* extern */
extern s32 data_020aa124;
extern M2C_UNK data_020aa128;

void func_02007878(void) {
    if (data_020aa124 != 0) {
        return;
    }
    data_020aa124 = 1;
    func_020057f4(&data_020aa128);
    func_020078d8();
    func_02007fe8();
}
