#include "m2c.h"

M2C_UNK func_020306bc();                            /* extern */
M2C_UNK func_0203c504(s32);                         /* extern */
s32 func_0203cd44(s32);                             /* extern */
M2C_UNK func_0204417c(s32);                         /* extern */
void *func_02068180();                              /* extern */

void func_02030590(void *arg0, void *arg1) {
    s16 temp_r2;
    void **temp_r0;

    func_020306bc();
    func_0203c504(M2C_FIELD(arg0, s32 *, 0x2B4));
    if (func_0203cd44(M2C_FIELD(arg0, s32 *, 0x2B4)) != 0) {
        return;
    }
    func_0204417c(M2C_FIELD(M2C_FIELD(func_02068180(), void **, 0x34), s32 *, 0x54));
    temp_r2 = M2C_FIELD(arg1, s16 *, 0x44);
    temp_r0 = M2C_FIELD((M2C_FIELD(arg1, s32 *, 0x3C) + (temp_r2 * 0x10)), void ***, 8);
    M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, s32), 0x18)(temp_r0, M2C_FIELD(arg0, s16 *, 0x1A) + (temp_r2 * 2));
    M2C_FIELD(arg1, s8 *, 4)     = 0;
    M2C_FIELD(arg1, s32 *, 8)    = 0;
    M2C_FIELD(arg1, s8 *, 0x28)  = 0;
    M2C_FIELD(arg1, s32 *, 0x14) = 0;
}
