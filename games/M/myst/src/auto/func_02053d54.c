#include "m2c.h"

M2C_UNK func_02022950(M2C_UNK, M2C_UNK);            /* extern */
extern M2C_UNK data_020fc930;

void func_02053d54(void) {
    if (M2C_FIELD(&data_020fc930, s32 *, 0) != 0) {
        func_02022950(4, 6);
    }
    if (M2C_FIELD(&data_020fc930, s32 *, 4) != 0) {
        func_02022950(5, 6);
    }
    if (M2C_FIELD(&data_020fc930, s32 *, 8) == 0) {
        return;
    }
    func_02022950(6, 6);
}
