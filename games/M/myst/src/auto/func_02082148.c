/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
#include "m2c.h"

M2C_UNK func_02000f64(M2C_UNK *);                   /* extern */
M2C_UNK func_020814d0();                            /* extern */
s32 func_020816d8();                                /* extern */
M2C_UNK func_020818c8(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_0208a140();                            /* extern */
extern M2C_UNK _SDK_NintendoBackup;
extern M2C_UNK data_0217f1c0;

void func_02082148(M2C_UNK arg0, M2C_UNK arg1) {
    func_02000f64(&_SDK_NintendoBackup);
    func_020814d0();
    if (!(func_020816d8() & 1)) {
        func_0208a140();
    }
    func_020818c8(&data_0217f1c0, 1, arg0, arg1);
}
