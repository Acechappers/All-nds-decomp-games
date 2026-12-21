#include "m2c.h"

M2C_UNK func_02007efc(void *, void *, M2C_UNK);     /* extern */
void *func_0202d244(s32);                           /* extern */
void *func_0202da2c();                              /* extern */

void *func_0202d99c(void *arg0, void *arg1, s8 *arg2) {
    void *var_r4;

    var_r4 = func_0202d244(0x828);
    if (var_r4 != NULL) {
        var_r4 = func_0202da2c();
    }
    M2C_FIELD(var_r4, s32 *, 0x818) = 0;
    M2C_FIELD(var_r4, s32 *, 0x81C) = 0;
    M2C_FIELD(var_r4, s32 *, 0x820) = 0;
    M2C_FIELD(var_r4, s32 *, 0x824) = 0;
    if (arg0 != NULL) {
        M2C_FIELD(var_r4, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 0);
        M2C_FIELD(var_r4, s32 *, 8) = (s32) M2C_FIELD(arg0, s32 *, 4);
    }
    if (arg1 != NULL) {
        M2C_FIELD(var_r4, s32 *, 0xC)  = (s32) M2C_FIELD(arg1, s32 *, 0);
        M2C_FIELD(var_r4, s32 *, 0x10) = (s32) M2C_FIELD(arg1, s32 *, 4);
    }
    M2C_FIELD(var_r4, s32 *, 0x14) = (s32) *arg2;
    func_02007efc(arg2 + 1, var_r4 + 0x18, 0x800);
    return var_r4;
}
