#include "m2c.h"

M2C_UNK func_020063d4(s32);                         /* extern */
M2C_UNK func_02006458(s32);                         /* extern */

void func_0202c130(void *arg0, s32 arg1) {
    func_020063d4(arg0 + 0xC);
    M2C_FIELD(arg0, s32 *, 4) = arg1;
    func_02006458(arg0 + 0xC);
}
