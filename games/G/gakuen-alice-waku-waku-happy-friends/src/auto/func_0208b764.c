#include "m2c.h"

s32 func_02062d74(M2C_UNK);                         /* extern */
M2C_UNK func_0208b780();                            /* extern */

void func_0208b764(void) {
    if (func_02062d74(0x90) == 0) {
        return;
    }
    func_0208b780();
}
