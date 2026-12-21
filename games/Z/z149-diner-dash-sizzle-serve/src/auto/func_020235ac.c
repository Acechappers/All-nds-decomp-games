#include "m2c.h"

M2C_UNK func_02022490(M2C_UNK);                     /* extern */
extern M2C_UNK data_020d1820;

void func_020235ac(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        func_02022490(0xA);
        return;
    }
    func_02022490(0);
    if (M2C_FIELD(&data_020d1820, M2C_UNK(**)(), 0x20) == NULL) {
        return;
    }
    M2C_FIELD(&data_020d1820, M2C_UNK(**)(), 0x20)();
    M2C_FIELD(&data_020d1820, M2C_UNK(**)(), 0x20) = NULL;
}
