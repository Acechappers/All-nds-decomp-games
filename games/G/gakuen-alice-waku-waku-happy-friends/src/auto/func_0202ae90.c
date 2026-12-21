#include "m2c.h"

void *func_0202afc0(void *, void *);                /* extern */
M2C_UNK func_0202b028(void *, void *);              /* extern */
M2C_UNK func_0202b034(void *, void *);              /* extern */
void *func_02062d74(M2C_UNK);                       /* extern */

void *func_0202ae90(void *arg0, void *arg1) {
    void *temp_r0;
    void *temp_r5;
    void *var_r0;

    temp_r5                        = M2C_FIELD(arg0, void **, 4);
    temp_r0                        = func_02062d74(0xC);
    M2C_FIELD(temp_r0, s32 *, 0)   = (s32) M2C_FIELD(arg1, s32 *, 0);
    M2C_FIELD(temp_r0, u16 *, 4)   = (u16) M2C_FIELD(arg1, u16 *, 4);
    M2C_FIELD(temp_r0, u16 *, 6)   = (u16) M2C_FIELD(arg1, u16 *, 6);
    M2C_FIELD(temp_r0, u16 *, 8)   = (u16) M2C_FIELD(arg1, u16 *, 8);
    M2C_FIELD(temp_r0, u16 *, 0xA) = (u16) M2C_FIELD(arg1, u16 *, 0xA);
    var_r0                         = func_02062d74(0x10);
    if (var_r0 != NULL) {
        var_r0 = func_0202afc0(var_r0, temp_r0);
    }
    M2C_FIELD(arg0, void **, 4) = var_r0;
    if (temp_r5 != NULL) {
        func_0202b028(M2C_FIELD(arg0, void **, 4), temp_r5);
        func_0202b034(temp_r5, M2C_FIELD(arg0, void **, 4));
    }
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s32 *, 0xC) + 1);
    return M2C_FIELD(arg0, void **, 4);
}
