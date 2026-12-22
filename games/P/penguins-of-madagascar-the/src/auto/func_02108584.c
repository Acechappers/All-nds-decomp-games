#include "m2c.h"

M2C_UNK func_02107380(M2C_UNK *);                   /* extern */
M2C_UNK func_0212da80(M2C_UNK);                     /* extern */
extern M2C_UNK data_0218ca50;
extern s32 data_0218d584;

s32 func_02108584(void) {
    if (data_0218d584 != 0) {
        data_0218d584 = 0;
        func_0212da80(0x10);
    }
    func_02107380(&data_0218ca50);
    return 1;
}
