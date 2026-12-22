#include "m2c.h"

void *func_02023648(s32, M2C_UNK, M2C_UNK);         /* extern */

void *func_020ce77c(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    void *temp_r0;
    void *temp_r1;

    temp_r0 = func_02023648(((arg1 + 0x1F) & ~0x1F) + 0x20, 1, 0x20);
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, s32 *, 4)    = 0;
        M2C_FIELD(temp_r0, void **, 0)  = NULL;
        M2C_FIELD(temp_r0, void **, 8)  = arg0;
        M2C_FIELD(temp_r0, s32 *, 0xC)  = arg1;
        M2C_FIELD(temp_r0, s32 *, 0x10) = arg2;
        M2C_FIELD(temp_r0, s32 *, 0x14) = arg3;
        M2C_FIELD(temp_r0, s32 *, 0x18) = arg4;
        M2C_FIELD(temp_r0, s32 *, 4)    = 0;
        M2C_FIELD(temp_r0, void **, 0)  = (void *) M2C_FIELD(arg0, void **, 0);
        temp_r1                         = M2C_FIELD(arg0, void **, 0);
        if (temp_r1 != NULL) {
            M2C_FIELD(temp_r1, void **, 4) = temp_r0;
        }
        M2C_FIELD(arg0, void **, 0) = temp_r0;
        M2C_FIELD(arg0, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s32 *, 0xC) + 1);
        M2C_FIELD(arg0, s32 *, 8)   = (s32) (M2C_FIELD(arg0, s32 *, 8) + (M2C_FIELD(temp_r0, s32 *, 0xC) + 0x20));
    }
    if (temp_r0 != NULL) {
        return temp_r0 + 0x20;
    }
    return NULL;
}
