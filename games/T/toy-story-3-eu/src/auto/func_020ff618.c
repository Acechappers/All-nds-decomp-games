#include "m2c.h"

M2C_UNK func_02017ce4();                            /* extern */
M2C_UNK func_02017cf8();                            /* extern */
M2C_UNK func_02017d0c();                            /* extern */
M2C_UNK func_02017d54();                            /* extern */
M2C_UNK func_02017d68();                            /* extern */
M2C_UNK func_02017d90();                            /* extern */
M2C_UNK func_02017da4();                            /* extern */
M2C_UNK func_02017db8();                            /* extern */

s32 func_020ff618(s32 arg0) {
    u32 temp_r0;

    if (arg0 != 3) {
        func_02017d54();
        func_02017d68();
    }
    func_02017ce4();
    func_02017d0c();
    func_02017da4();
    temp_r0 = arg0 + 1;
    switch (temp_r0) {
        default:
            break;
        case 1:
            func_02017cf8();
            break;
        case 0:
        case 2:
        case 8:
        case 9:
            func_02017cf8();
            func_02017d90();
            func_02017db8();
            break;
    }
    return 1;
}
