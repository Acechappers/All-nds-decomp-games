#include "m2c.h"

M2C_UNK func_0200ec5c();                            /* extern */
extern M2C_UNK data_021b0afc;

s32 func_020ba314(void) {
    func_0200ec5c();
    if (M2C_FIELD(&data_021b0afc, s32 *, 0xC) == 0) {
        return 1;
    }
    return 0;
}
