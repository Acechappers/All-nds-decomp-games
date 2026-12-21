#include "m2c.h"

M2C_UNK func_02091efc(s32);                         /* extern */
M2C_UNK func_02092538(void *, M2C_UNK);             /* extern */
M2C_UNK func_0209260c(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_020cd140(s32);                         /* extern */

void func_02092430(void *arg0) {
    s32 *temp_r8;
    s32 temp_r0;
    s32 temp_r9;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0);
    if (temp_r0 <= 0) {
        return;
    }
    if (temp_r0 > 0) {
        do {
            temp_r8 = M2C_FIELD(arg0, s32 **, 0xC);
            temp_r9 = *temp_r8;
            if (temp_r9 != 0) {
                if (temp_r9 != 0) {
                    func_02091efc(temp_r9);
                    func_020cd140(temp_r9);
                }
                *temp_r8 = 0;
            }
            func_0209260c(arg0, 0, 1);
        } while ((s32) M2C_FIELD(arg0, s32 *, 0) > 0);
    }
    func_02092538(arg0, -1);
}
