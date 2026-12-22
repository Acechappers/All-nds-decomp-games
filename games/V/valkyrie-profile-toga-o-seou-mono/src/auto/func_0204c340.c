#include "m2c.h"

M2C_UNK func_02012408(); /* extern */
extern M2C_UNK data_0209f66c;
extern M2C_UNK data_020b8054;
extern M2C_UNK data_020b8214;

void func_0204c340(M2C_UNK arg0, M2C_UNK arg1) {
    func_02012408(&data_020b8214, &data_0209f66c, arg0, arg1);
    M2C_FIELD(&data_020b8054, M2C_UNK(**)(M2C_UNK *), 0x200)(&data_020b8214);
}
