#include "m2c.h"

M2C_UNK func_0212dfac(M2C_UNK *);                   /* extern */
extern M2C_UNK data_0218a280;
extern M2C_UNK data_0218a2cc;

void func_02102538(s32 arg0) {
    if (arg0 != M2C_FIELD(&data_0218a280, s32 *, 0x64)) {
        return;
    }
    func_0212dfac(&data_0218a2cc);
}
