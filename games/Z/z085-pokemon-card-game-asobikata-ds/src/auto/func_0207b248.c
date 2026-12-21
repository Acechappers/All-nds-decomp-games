#include "m2c.h"

s32 func_02073ac8(void *);                          /* extern */
s32 func_02073b30(void *);                          /* extern */
M2C_UNK func_020769dc(void *, s32);                 /* extern */
M2C_UNK func_02086054(s32);                         /* extern */
M2C_UNK func_020862c0(s32);                         /* extern */
s32 func_02086348(s32, s32, M2C_UNK, M2C_UNK);      /* extern */

void func_0207b248(void *arg0) {
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r6;
    void **temp_r0;

    temp_r6 = func_02073ac8(M2C_FIELD(arg0, void **, 0));
    temp_r5 = func_02073b30(M2C_FIELD(arg0, void **, 0));
    temp_r0 = *M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0), void **, 0x1C), void ****, 0xC);
    if (func_02086348(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(*temp_r0, s32(**)(void **, s32), 0x14)(temp_r0, temp_r6), 0, 0) !=
        0) {
        temp_r5_2 = M2C_FIELD(arg0, s32 *, 4);
        if (temp_r5_2 != 0) {
            func_020862c0(temp_r5_2);
            func_02086054(temp_r5_2);
        }
        M2C_FIELD(arg0, s32 *, 4) = 0;
        return;
    }
    func_020769dc(M2C_FIELD(arg0, void **, 0), temp_r5);
}
