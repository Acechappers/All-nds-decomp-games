#include "m2c.h"

M2C_UNK func_021085c0();                            /* extern */
M2C_UNK func_0212da80(M2C_UNK);                     /* extern */
extern s32 data_0218d584;

void func_0210749c(void) {
    if (data_0218d584 != 0) {
        data_0218d584 = 0;
        func_0212da80(0x10);
    }
    func_021085c0();
}
