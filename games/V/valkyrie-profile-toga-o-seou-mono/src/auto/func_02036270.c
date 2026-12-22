#include "m2c.h"

M2C_UNK func_02035f90();                            /* extern */
extern M2C_UNK data_020b3900;

void func_02036270(s32 *arg0) {
    *arg0 = 0;
    if (M2C_FIELD(&data_020b3900, s32 *, 0xC) != 0) {
        return;
    }
    func_02035f90();
}
