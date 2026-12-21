#include "m2c.h"

M2C_UNK func_020c9200(void *, s32);                 /* extern */
M2C_UNK func_020c9364(void *, M2C_UNK);             /* extern */

void func_020c90c4(void *arg0, s32 arg1) {
    s32 temp_r2;
    s32 var_r6;

    temp_r2 = M2C_FIELD(arg0, s32 *, 0x520);
    if ((s32) M2C_FIELD(arg0, s32 *, 0x524) < temp_r2) {
        if ((M2C_FIELD(arg0, s32 *, 0x1C0) == -1) && (M2C_FIELD(arg0, s32 *, 0x1C4) == -1)) {
            var_r6 = 0;
            do {
                if (var_r6 < arg1) {
                    func_020c9200(arg0, var_r6);
                    M2C_FIELD(arg0, s32 *, 0x524) = (s32) (M2C_FIELD(arg0, s32 *, 0x524) + 1);
                }
                var_r6 += 1;
            } while (var_r6 < 5);
            func_020c9364(arg0, 0x2B);
            return;
        }
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x524) = temp_r2;
}
