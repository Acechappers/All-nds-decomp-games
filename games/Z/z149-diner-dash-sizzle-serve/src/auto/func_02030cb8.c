#include "m2c.h"

M2C_UNK func_02029734(s32, s32);                    /* extern */
void *func_0202fc1c();                              /* extern */
s32 func_02033018(s32);                             /* extern */
M2C_UNK func_02033044();                            /* extern */
M2C_UNK func_0203af54(s32);                         /* extern */
M2C_UNK func_0203b918();                            /* extern */
M2C_UNK func_0203ba28(M2C_UNK);                     /* extern */

void func_02030cb8(s32 arg0, s32 arg1) {
    void *temp_r0;
    void *temp_r0_2;
    void *temp_r0_3;

    func_02033044();
    temp_r0   = func_0202fc1c();
    temp_r0_2 = M2C_FIELD(temp_r0, void **, 0xC);
    if ((temp_r0_2 != NULL) && (M2C_FIELD(temp_r0_2, s32 *, 0x18) == arg1)) {
        func_0203ba28(1);
    } else if (M2C_FIELD(temp_r0, s32 *, 4) == arg1) {
        M2C_FIELD(temp_r0, s8 *, 0)  = 0;
        M2C_FIELD(temp_r0, s32 *, 4) = 0;
        temp_r0_3                    = M2C_FIELD(temp_r0, void **, 0xC);
        if (temp_r0_3 != NULL) {
            func_0203af54(M2C_FIELD(temp_r0_3, s32 *, 0x18));
            func_0203b918();
        }
    }
    func_02029734(func_02033018(M2C_FIELD(temp_r0, s32 *, 0x14)), arg1);
}
