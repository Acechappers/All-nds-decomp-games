#include "m2c.h"

M2C_UNK func_02022490(M2C_UNK);                     /* extern */
M2C_UNK func_020224f4();                            /* extern */
s32 func_0204e8bc(M2C_UNK *, M2C_UNK);              /* extern */
extern M2C_UNK data_020d1820;
extern M2C_UNK data_020d23e0;

s32 func_020233b0(void) {
    if (M2C_FIELD(&data_020d1820, s32 *, 0x28) == 6) {
        return 1;
    }
    if (M2C_FIELD(&data_020d1820, s32 *, 0x28) != 4) {
        return 0;
    }
    func_02022490(6);
    if (func_0204e8bc(&data_020d23e0, 0xD) == 0) {
        return 1;
    }
    func_020224f4();
    return 0;
}
