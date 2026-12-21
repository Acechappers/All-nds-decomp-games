#include "m2c.h"

M2C_UNK func_02031a8c(void *);                      /* extern */
s32 func_02037cf4(s32);                             /* extern */

void func_02031a58(void *arg0) {
    if (func_02037cf4(M2C_FIELD(arg0, s32 *, 0x24)) != 2) {
        return;
    }
    func_02031a8c(arg0);
}
