#include "m2c.h"

M2C_UNK func_02022490(M2C_UNK);                     /* extern */
M2C_UNK func_020224f4(u16);                         /* extern */
extern M2C_UNK data_020d1820;

void func_02023554(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        func_02022490(9);
        func_020224f4(M2C_FIELD(arg0, u16 *, 2));
        return;
    }
    func_02022490(1);
    if (M2C_FIELD(&data_020d1820, M2C_UNK(**)(), 0x44) == NULL) {
        return;
    }
    M2C_FIELD(&data_020d1820, M2C_UNK(**)(), 0x44)();
    M2C_FIELD(&data_020d1820, M2C_UNK(**)(), 0x44) = NULL;
}
