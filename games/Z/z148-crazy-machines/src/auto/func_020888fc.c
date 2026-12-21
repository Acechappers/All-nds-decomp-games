#include "m2c.h"

M2C_UNK func_02088750();                            /* extern */

void func_020888fc(void *arg0, s32 arg1) {
    s32 temp_r0;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r1;

    func_02088750();
    var_r1 = 2;
    if (arg1 == 0) {
        var_r1 = 1;
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x68), s32 *, 0x22C) = var_r1;
    temp_r0                                                 = M2C_FIELD(arg0, s32 *, 0x6C);
    switch (temp_r0) {                              /* irregular */
        case 0:
            var_r0 = 0x32;
            if (arg1 == 0) {
                var_r0 = 0x1E;
            }
            M2C_FIELD(arg0, s32 *, 0xC) = var_r0;
            return;
        case 1:
            var_r0_2 = 0x33;
            if (arg1 == 0) {
                var_r0_2 = 0x1F;
            }
            M2C_FIELD(arg0, s32 *, 0xC) = var_r0_2;
            return;
    }
}
