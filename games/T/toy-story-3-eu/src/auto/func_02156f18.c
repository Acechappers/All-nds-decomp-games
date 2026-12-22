#include "m2c.h"

M2C_UNK func_0201dc48(s32, M2C_UNK);                /* extern */
extern M2C_UNK data_021c12b0;

void func_02156f18(s32 arg0) {
    if (arg0 == 0) {
        return;
    }
    func_0201dc48(arg0, 0);
    M2C_FIELD(&data_021c12b0, s32 *, 8) = (s32) (M2C_FIELD(&data_021c12b0, s32 *, 8) & ~arg0);
}
