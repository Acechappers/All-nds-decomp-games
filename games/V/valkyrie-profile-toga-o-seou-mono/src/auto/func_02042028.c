#include "m2c.h"

s32 func_0201d7e4();                        /* extern */
M2C_UNK func_02040830();                            /* extern */
M2C_UNK func_02040840();                            /* extern */

void func_02042028(void *arg0) {
    s32 var_r0;

    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0xC) & 1) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 != 0) {
        return;
    }
    func_02040830();
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    M2C_FIELD(arg0, s8 *, 1)     = 1;
    M2C_FIELD(arg0, s32 *, 0x64) =
        (s32) (M2C_FIELD(arg0, s32 *, 0x64) + func_0201d7e4(M2C_FIELD(arg0, s32 *, 0x74), M2C_FIELD(arg0, s32 *, 0x58)));
    M2C_FIELD(arg0, s32 *, 0x68) = (s32) M2C_FIELD(arg0, s32 *, 0x74);
    M2C_FIELD(arg0, s32 *, 0x6C) = 0;
    func_02040840();
}
