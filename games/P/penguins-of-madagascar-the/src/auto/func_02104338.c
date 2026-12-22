#include "m2c.h"

M2C_UNK func_021040b0(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_021040e0(M2C_UNK);                     /* extern */
s32 func_0212dd84();                                /* extern */
extern void *data_0218b438;

void func_02104338(void) {
    M2C_FIELD(data_0218b438, s32 *, 0x68) = 0;
    if (func_0212dd84() == 1) {
        func_021040b0(2, 0x8000);
    }
    if (func_0212dd84() != 1) {
        return;
    }
    func_021040e0(2);
}
