#include "m2c.h"

s32 func_0208afcc(void *, s32);                     /* extern */
M2C_UNK func_0208b090();                            /* extern */
M2C_UNK func_020a6b08(s32);                         /* extern */

void func_0208af90(void *arg0) {
    func_0208b090();
    if ((M2C_FIELD(arg0, s32 *, 0x20) != 0) && (func_0208afcc(arg0, M2C_FIELD(arg0, s32 *, 0x1C)) != 0)) {
        M2C_FIELD(arg0, s32 *, 0x20) = 0;
    }
    func_020a6b08(M2C_FIELD(arg0, s32 *, 0x3C));
}
