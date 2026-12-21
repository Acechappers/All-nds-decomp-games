#include "m2c.h"

M2C_UNK func_020325ac();                            /* extern */
M2C_UNK func_02032664();                            /* extern */
extern M2C_UNK data_020d630c;

void func_0203276c(void) {
    func_020325ac();
    if (M2C_FIELD(&data_020d630c, s32 *, 0x138) == 7) {
        return;
    }
    func_02032664();
}
