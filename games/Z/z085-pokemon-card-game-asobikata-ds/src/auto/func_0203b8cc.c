#include "m2c.h"

s32 func_0203baf8(M2C_UNK, u16);                    /* extern */
void *func_0203bb54();                              /* extern */
M2C_UNK func_0203bc18(M2C_UNK, void *);             /* extern */
M2C_UNK func_0203bc54(M2C_UNK, s32, M2C_UNK);       /* extern */

void func_0203b8cc(M2C_UNK arg0) {
    s32 temp_r4;
    void *temp_r0;

    temp_r0 = func_0203bb54();
    temp_r4 = func_0203baf8(arg0, M2C_FIELD(temp_r0, u16 *, 4));
    func_0203bc18(arg0, temp_r0);
    func_0203bc54(arg0, temp_r4, 0);
}
