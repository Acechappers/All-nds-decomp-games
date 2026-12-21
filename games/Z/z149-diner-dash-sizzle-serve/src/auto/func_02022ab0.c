#include "m2c.h"

M2C_UNK func_020224f4();                            /* extern */
s32 func_02022b08();                                /* extern */
M2C_UNK func_02023dc8(M2C_UNK);                     /* extern */
extern M2C_UNK data_020ae33c;
extern M2C_UNK data_020d1820;

void func_02022ab0(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        func_020224f4();
        func_02023dc8(0);
        return;
    }
    if (func_02022b08() != 0) {
        return;
    }
    if (M2C_FIELD(&data_020d1820, M2C_UNK(**)(M2C_UNK *), 0x38) != NULL) {
        M2C_FIELD(&data_020d1820, M2C_UNK(**)(M2C_UNK *), 0x38)(&data_020ae33c);
    }
    func_02023dc8(0);
}
