#include "m2c.h"

M2C_UNK func_02000b64(M2C_UNK *);                   /* extern */
M2C_UNK func_020ab648();                            /* extern */
s32 func_020ab858();                                /* extern */
M2C_UNK func_020aba50(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_020bd080();                            /* extern */
extern M2C_UNK _SDK_NintendoBackup;
extern M2C_UNK data_020f1420;

void func_020ac27c(s32 arg0, M2C_UNK arg1, M2C_UNK arg2) {
    func_02000b64(&_SDK_NintendoBackup);
    func_020ab648();
    if (arg0 != (arg0 & func_020ab858())) {
        func_020bd080();
    }
    func_020aba50(&data_020f1420, 1, arg1, arg2);
}
