#include "m2c.h"

M2C_UNK func_0200a6f4(s32, s32, s32);               /* extern */
M2C_UNK func_02023a00(void *, s32);                 /* extern */
void *func_0204c404(s32);                           /* extern */

void func_0204c4a8(void *arg0, s32 arg1) {
    s32 temp_r4;
    void *temp_r0;

    temp_r0 = func_0204c404(arg1);
    temp_r4 = (temp_r0 + 8 + (M2C_FIELD(temp_r0, u16 *, 6) * 4)) - arg1;
    if (temp_r4 != M2C_FIELD(arg0, s32 *, 0xC)) {
        func_02023a00(arg0 + 8, temp_r4);
    }
    func_0200a6f4(M2C_FIELD(arg0, s32 *, 8), arg1, temp_r4);
}
