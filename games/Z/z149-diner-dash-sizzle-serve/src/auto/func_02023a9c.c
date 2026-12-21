#include "m2c.h"

M2C_UNK func_02022490(M2C_UNK);                     /* extern */
M2C_UNK func_020224f4();                            /* extern */
s32 func_0204d0e0(M2C_UNK *);                       /* extern */
extern M2C_UNK data_020d1820;
extern M2C_UNK func_02023a38;

void func_02023a9c(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        func_020224f4();
        func_02022490(0xA);
        return;
    }
    if (func_0204d0e0(&func_02023a38) != 0) {
        func_020224f4();
        func_02022490(0xA);
        return;
    }
    func_02022490(1);
    if (M2C_FIELD(&data_020d1820, M2C_UNK(**)(), 0x4C) == NULL) {
        return;
    }
    M2C_FIELD(&data_020d1820, M2C_UNK(**)(), 0x4C)();
    M2C_FIELD(&data_020d1820, M2C_UNK(**)(), 0x4C) = NULL;
}
