#include "m2c.h"

M2C_UNK func_02017c3c();                            /* extern */
M2C_UNK func_02017c88();                            /* extern */
M2C_UNK func_02017e90();                            /* extern */
M2C_UNK func_020180dc();                            /* extern */
M2C_UNK func_02018294();                            /* extern */
M2C_UNK func_02018498();                            /* extern */
M2C_UNK func_020b9c70(s32, s32, s32);               /* extern */

s32 func_02017ba4(s32 arg0, void *arg1, void *arg2) {
    s32 temp_ip;
    s32 temp_r3;

    temp_ip = M2C_FIELD(arg1, s32 *, 8);
    temp_r3 = M2C_FIELD(arg2, s32 *, 0);
    if (temp_r3 == temp_ip) {
        func_020b9c70(M2C_FIELD(arg2, s32 *, 0x18), M2C_FIELD(M2C_FIELD(arg1, void **, 0x24), s32 *, 4),
                      M2C_FIELD(arg1, s32 *, 0x1C));
        return 1;
    }
    switch (temp_ip) {                              /* irregular */
        case 12:
            if (temp_r3 == 9) {
                func_02017c3c(arg0, arg1);
            } else if (temp_r3 == 1) {
                func_02017c88(arg0, arg1);
            } else {
                func_02017e90(arg0, arg1);
            }
            break;
        case 9:
            if (temp_r3 == 1) {
                func_020180dc(arg0, arg1);
            } else {
                func_02018294(arg0, arg1);
            }
            break;
        case 8:
            func_02018498(arg0, arg1);
            break;
    }
    return 0;
}
