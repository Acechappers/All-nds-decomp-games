#include "m2c.h"

M2C_UNK func_020a5264(M2C_UNK, void *);             /* extern */
void *func_020a52c4(M2C_UNK, M2C_UNK);              /* extern */
s32 func_020bcd3c();                                /* extern */
M2C_UNK func_020bcd50(s32);                         /* extern */

void *func_020aa5a0(M2C_UNK arg0) {
    s32 temp_r4;
    void *temp_r0;
    void *temp_r1;

    temp_r4 = func_020bcd3c();
    temp_r0 = func_020a52c4(arg0, 0);
    if (temp_r0 != NULL) {
        func_020a5264(arg0, temp_r0);
        temp_r1                          = M2C_FIELD(temp_r0, void **, 8);
        M2C_FIELD(temp_r1, s32 *, 0x124) = (s32) (M2C_FIELD(temp_r1, s32 *, 0x124) - 1);
    }
    func_020bcd50(temp_r4);
    return temp_r0;
}
