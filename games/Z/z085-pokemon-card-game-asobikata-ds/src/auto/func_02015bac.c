#include "m2c.h"

void *func_02015a70(void *, s32, M2C_UNK, s32);     /* extern */
M2C_UNK func_02015f68(void *, void *, M2C_UNK, M2C_UNK); /* extern */

void func_02015bac(void *arg0, void *arg1) {
    void *temp_r0;
    void *var_r1;
    void *var_r4;

    var_r4 = arg1;
    if ((M2C_FIELD(var_r4, s32 *, 0) & 0x200) && (var_r1 = M2C_FIELD(arg0, void **, 0x20), (var_r1 != NULL))) {
    loop_5:
        if ((M2C_FIELD(var_r4, s32 *, 4) == M2C_FIELD(var_r1, s32 *, 4)) && (var_r4 != var_r1)) {
            var_r4 = var_r1;
        } else {
            var_r1 = M2C_FIELD(var_r1, void **, 0x2C);
            if (var_r1 != NULL) {
                goto loop_5;
            }
        }
    }
    func_02015f68(arg0, var_r4, 1, 1);
    M2C_FIELD(var_r4, s32 *, 0)     = (s32) (M2C_FIELD(var_r4, s32 *, 0) | 0x100);
    temp_r0                         = func_02015a70(arg0, M2C_FIELD(var_r4, s32 *, 8), 0x13, M2C_FIELD(var_r4, s32 *, 4));
    M2C_FIELD(temp_r0, s32 *, 0)    = (s32) (M2C_FIELD(temp_r0, s32 *, 0) | 0x200);
    M2C_FIELD(temp_r0, s32 *, 0xC)  = (s32) M2C_FIELD(var_r4, s32 *, 0xC);
    M2C_FIELD(temp_r0, s32 *, 0x20) = (s32) M2C_FIELD(var_r4, s32 *, 0x20);
}
