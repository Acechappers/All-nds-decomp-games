#include "m2c.h"

s32 func_020496e8();                                /* extern */
s32 func_02049b7c();                         /* extern */
s32 func_02049cdc();                         /* extern */
M2C_UNK func_02049f24();                /* extern */
M2C_UNK func_02049f3c();                     /* extern */
M2C_UNK func_02049f4c();                     /* extern */
s32 func_0204b494();                             /* extern */
s32 func_0204b49c();                             /* extern */
s32 func_0204b4a4();                             /* extern */

void func_02049628(void *arg0, M2C_UNK arg1) {
    if (func_020496e8() == 0) {
        return;
    }
    if (func_02049b7c(arg1) == 0) {
        return;
    }
    func_02049f3c(arg1);
    if ((func_0204b494(M2C_FIELD(arg0, s32 *, 0x10)) != 0) && (func_0204b49c(M2C_FIELD(arg0, s32 *, 0x10)) != 0) &&
        (func_02049cdc(arg1) == 1)) {
        func_02049f24(arg1, func_0204b4a4(M2C_FIELD(arg0, s32 *, 0x10)));
    }
    func_02049f4c(arg1);
}
