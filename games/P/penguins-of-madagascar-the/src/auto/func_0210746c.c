#include "m2c.h"

M2C_UNK func_021076d8();                            /* extern */
M2C_UNK func_0212da80(M2C_UNK);                     /* extern */
extern s32 data_0218d584;

void func_0210746c(void) {
    if (data_0218d584 != 0) {
        data_0218d584 = 0;
        func_0212da80(0x10);
    }
    func_021076d8();
}
