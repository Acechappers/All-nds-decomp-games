#include "m2c.h"

s32 func_02121a08();                                /* extern */
M2C_UNK func_02121ad0();                            /* extern */
M2C_UNK func_0212da80(M2C_UNK);                     /* extern */
s32 func_0212ede8();                                /* extern */
extern s32 data_0219360c;

void func_02121a70(s32 arg0) {
    if (!(arg0 & func_02121a08())) {
        return;
    }
    func_02121ad0();
    if (func_02121a08() & 0x20) {
        return;
    }
    do {
        if ((data_0219360c != 0) && (func_0212ede8() != 0)) {
            func_0212da80(1);
        }
    } while (!(func_02121a08() & 0x20));
}
