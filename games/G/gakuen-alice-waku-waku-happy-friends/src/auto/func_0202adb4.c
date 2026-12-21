#include "m2c.h"

s32 func_0202ae58();                                /* extern */
void *func_0202ae90();                              /* extern */
void *func_0202afc0(void *, void *);                /* extern */
M2C_UNK func_0202b028(s32, void *);                 /* extern */
M2C_UNK func_0202b034(void *, s32);                 /* extern */
void *func_02062d74(M2C_UNK);                       /* extern */

void *func_0202adb4(void *arg0, void *arg1) {
    s32 temp_r5;
    void *temp_r0;
    void *temp_r0_2;
    void *var_r6;

    if (M2C_FIELD(arg0, s32 *, 4) == 0) {
        return func_0202ae90(arg0);
    }
    temp_r5                        = func_0202ae58(arg0);
    temp_r0                        = func_02062d74(0xC);
    M2C_FIELD(temp_r0, s32 *, 0)   = (s32) M2C_FIELD(arg1, s32 *, 0);
    M2C_FIELD(temp_r0, u16 *, 4)   = (u16) M2C_FIELD(arg1, u16 *, 4);
    M2C_FIELD(temp_r0, u16 *, 6)   = (u16) M2C_FIELD(arg1, u16 *, 6);
    M2C_FIELD(temp_r0, u16 *, 8)   = (u16) M2C_FIELD(arg1, u16 *, 8);
    M2C_FIELD(temp_r0, u16 *, 0xA) = (u16) M2C_FIELD(arg1, u16 *, 0xA);
    temp_r0_2                      = func_02062d74(0x10);
    var_r6                         = temp_r0_2;
    if (var_r6 != NULL) {
        var_r6 = func_0202afc0(temp_r0_2, temp_r0);
    }
    func_0202b034(var_r6, temp_r5);
    func_0202b028(temp_r5, var_r6);
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s32 *, 0xC) + 1);
    return var_r6;
}
