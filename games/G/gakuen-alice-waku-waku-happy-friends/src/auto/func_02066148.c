#include "m2c.h"

M2C_UNK func_02035048(void *, M2C_UNK);             /* extern */
s32 func_020bb500(s32, void *);                     /* extern */

s32 func_02066148(void *arg0) {
    s32 temp_r0;
    s32 temp_r4_2;
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 0xC);
    func_02035048(arg0, 0);
    func_02035048(arg0, 1);
    temp_r4_2 = M2C_FIELD(temp_r4, s32 *, 0x18);
    temp_r0   = func_020bb500(M2C_FIELD(arg0, s32 *, 0x30), arg0);
    if (temp_r0 == 2) {
        M2C_FIELD(arg0, void **, 0xC) = (void *) (M2C_FIELD(arg0, s32 *, 8) + temp_r4_2);
    }
    if (temp_r0 != 0) {
        return 2;
    }
    return 1;
}
