#include "m2c.h"

M2C_UNK func_02022490(M2C_UNK);                     /* extern */
M2C_UNK func_020224f4();                            /* extern */
s32 func_02022ed8();                                /* extern */
s32 func_02022f90();                                /* extern */
extern M2C_UNK data_020ae39c;
extern M2C_UNK data_020d1820;

void func_02022e2c(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        func_020224f4();
        return;
    }
    func_02022490(1);
    if (M2C_FIELD(&data_020d1820, M2C_UNK(**)(), 0x40) != NULL) {
        M2C_FIELD(&data_020d1820, M2C_UNK(**)(), 0x40)();
        M2C_FIELD(&data_020d1820, M2C_UNK(**)(), 0x40) = NULL;
    }
    if (M2C_FIELD(&data_020d1820, u16 *, 4) == 0) {
        return;
    }
    if (M2C_FIELD(&data_020d1820, s32 *, 0x1C) != 0) {
        if (func_02022ed8() != 0) {
            return;
        }
        func_02022490(9);
        return;
    }
    if (func_02022f90() != 0) {
        return;
    }
    if (M2C_FIELD(&data_020d1820, M2C_UNK(**)(M2C_UNK *), 0x38) != NULL) {
        M2C_FIELD(&data_020d1820, M2C_UNK(**)(M2C_UNK *), 0x38)(&data_020ae39c);
    }
    func_02022490(9);
}
