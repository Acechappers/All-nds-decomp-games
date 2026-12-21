#include "m2c.h"

M2C_UNK func_0209243c(void *, M2C_UNK);             /* extern */
M2C_UNK func_02097c54(s32);                         /* extern */

void func_0209682c(s32 *arg0, M2C_UNK arg1) {
    s32 temp_r0;

    func_02097c54(((s8 *) arg0 + 0xF0));
    temp_r0 = *arg0;
    if ((temp_r0 != 1) && (temp_r0 != 0)) {
        return;
    }
    func_0209243c(((s8 *) arg0 + 0x108), arg1);
}
