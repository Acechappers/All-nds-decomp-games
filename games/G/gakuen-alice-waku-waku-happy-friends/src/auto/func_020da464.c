#include "m2c.h"

M2C_UNK func_020291bc(s32, u16);                    /* extern */
M2C_UNK func_0202924c(s32);                         /* extern */
M2C_UNK func_0202925c(s32);                         /* extern */
M2C_UNK func_020da524(void *);                      /* extern */

void func_020da464(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_r1;
    u16 temp_r5;
    u16 var_r0;

    var_r1 = arg1;
    if (var_r1 == 0xE) {
        var_r1 = 3;
    }
    if (var_r1 == 0x11) {
        var_r1 = 7;
    }
    temp_r5 = (var_r1 * 9) + 1 + (arg2 * 3);
    if (arg3 != 0) {
        var_r0 = temp_r5 + 1;
    } else {
        var_r0 = temp_r5 + 2;
    }
    func_020da524(arg0);
    func_020291bc(M2C_FIELD(arg0, s32 *, 0x2A0), temp_r5);
    func_0202925c(M2C_FIELD(arg0, s32 *, 0x2A0));
    func_0202924c(M2C_FIELD(arg0, s32 *, 0x2A0));
    func_020291bc(M2C_FIELD(arg0, s32 *, 0x2A8), var_r0);
    func_0202925c(M2C_FIELD(arg0, s32 *, 0x2A8));
    func_0202924c(M2C_FIELD(arg0, s32 *, 0x2A8));
}
