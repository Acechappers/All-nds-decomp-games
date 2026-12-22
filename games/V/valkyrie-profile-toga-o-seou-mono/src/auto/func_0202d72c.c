#include "m2c.h"

M2C_UNK func_020053fc();                      /* extern */
s32 func_020054a4();                          /* extern */

void func_0202d72c(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0x904) == arg1) {
        return;
    }
    func_020053fc(arg0 + 0x810);
    M2C_FIELD(arg0, s32 *, 0x904) = func_020054a4(arg0 + 0x810);
}
