#include "m2c.h"

M2C_UNK func_0201be90(M2C_UNK *, M2C_UNK);          /* extern */
extern M2C_UNK data_0215b948;
extern M2C_UNK data_0215c42c;

void func_0205be80(M2C_UNK arg0) {
    M2C_FIELD(&data_0215c42c, u16 *, 0xDC) = (u16) (M2C_FIELD(&data_0215c42c, u16 *, 0xDC) + 1);
    func_0201be90(&data_0215b948, arg0);
}
