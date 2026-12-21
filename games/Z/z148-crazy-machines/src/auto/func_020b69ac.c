#include "m2c.h"

M2C_UNK func_020b5e00(M2C_UNK);                     /* extern */
M2C_UNK func_020b5e64();                            /* extern */
s32 func_020b6a04();                                /* extern */
extern M2C_UNK data_02103b48;
extern M2C_UNK data_0210ac20;

void func_020b69ac(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        func_020b5e64();
        func_020b5e00(9);
        return;
    }
    if (func_020b6a04() != 0) {
        return;
    }
    if (M2C_FIELD(&data_0210ac20, M2C_UNK(**)(M2C_UNK *), 0x44) != NULL) {
        M2C_FIELD(&data_0210ac20, M2C_UNK(**)(M2C_UNK *), 0x44)(&data_02103b48);
    }
    func_020b5e00(9);
}
