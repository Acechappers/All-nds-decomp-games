#include "m2c.h"

M2C_UNK func_02032430(void *, M2C_UNK);             /* extern */
M2C_UNK func_02032a4c(void *);                      /* extern */

void func_02032460(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x64) = arg1;
    func_02032430(arg0, 0);
    func_02032a4c(arg0);
}
