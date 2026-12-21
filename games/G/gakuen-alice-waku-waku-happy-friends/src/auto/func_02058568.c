#include "m2c.h"

M2C_UNK func_020585ec(void *, s32, s32, s32);       /* extern */
s32 func_0205bb2c(void *, s32);                     /* extern */
void *func_02062d74(M2C_UNK);                       /* extern */
M2C_UNK func_02062d8c(void *);                      /* extern */
M2C_UNK func_02062e38(s32);                         /* extern */

void func_02058568(void *arg0, s32 arg1) {
    void *temp_r0;

    M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 0x18) = arg1;
    temp_r0                                             = func_02062d74(0x24);
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, s32 *, 0)    = 0;
        M2C_FIELD(temp_r0, s32 *, 4)    = 0;
        M2C_FIELD(temp_r0, s32 *, 8)    = 0;
        M2C_FIELD(temp_r0, s32 *, 0xC)  = 0;
        M2C_FIELD(temp_r0, s32 *, 0x10) = 0;
        M2C_FIELD(temp_r0, s32 *, 0x14) = 0;
        M2C_FIELD(temp_r0, s32 *, 0x18) = 0;
        M2C_FIELD(temp_r0, s32 *, 0x1C) = 0;
        M2C_FIELD(temp_r0, s32 *, 0x20) = 0;
    }
    M2C_FIELD(temp_r0, s32 *, 0xC) = func_0205bb2c(temp_r0 + 0x18, M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 0x18));
    func_020585ec(arg0, M2C_FIELD(temp_r0, s32 *, 0x18), M2C_FIELD(temp_r0, s32 *, 0x14), M2C_FIELD(temp_r0, s32 *, 0x10));
    func_02062e38(M2C_FIELD(temp_r0, s32 *, 0xC));
    func_02062d8c(temp_r0);
}
