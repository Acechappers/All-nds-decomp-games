#include "m2c.h"

M2C_UNK func_020063d4(s32);                         /* extern */
M2C_UNK func_02006458(s32);                         /* extern */

s32 func_0202c154(void *arg0) {
    s32 temp_r4;

    func_020063d4(arg0 + 0xC);
    temp_r4 = M2C_FIELD(arg0, s32 *, 4);
    func_02006458(arg0 + 0xC);
    return temp_r4;
}
