#include "m2c.h"

M2C_UNK func_02022490(M2C_UNK);                     /* extern */
extern M2C_UNK data_020d1820;

s32 func_02022dd4(s32 arg0) {
    M2C_FIELD(&data_020d1820, s32 *, 0x40) = arg0;
    if (M2C_FIELD(&data_020d1820, s32 *, 0x28) != 2) {
        return 0;
    }
    func_02022490(3);
    return 1;
}
