#include "m2c.h"

M2C_UNK func_02027af8();                            /* extern */
extern M2C_UNK data_020e130c;

void func_02035580(void) {
    if (M2C_FIELD(&data_020e130c, s32 *, 0x528) == 0) {
        return;
    }
    func_02027af8();
}
