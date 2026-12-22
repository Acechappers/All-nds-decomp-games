#include "m2c.h"

M2C_UNK func_02017ce4();                            /* extern */
M2C_UNK func_02017cf8();                            /* extern */
M2C_UNK func_02017d54();                            /* extern */
M2C_UNK func_02017d68();                            /* extern */
M2C_UNK func_02017d90();                            /* extern */
M2C_UNK func_02017da4();                            /* extern */
M2C_UNK func_02017db8();                            /* extern */
M2C_UNK func_02017de0();                            /* extern */
M2C_UNK func_020c38bc(M2C_UNK);                     /* extern */

s32 func_020ff9e4(s32 arg0) {
    u32 temp_r0;

    if ((arg0 != 5) && (arg0 != 3)) {
        func_02017d54();
        func_02017d68();
    }
    func_02017ce4();
    temp_r0 = arg0 + 1;
    switch (temp_r0) {
        default:
            break;
        case 4:
        case 6:
            func_02017da4();
            func_02017de0();
            break;
        case 1:
            func_020c38bc(0);
            func_02017cf8();
            break;
        case 0:
            func_02017da4();
            func_02017cf8();
            func_02017de0();
            func_02017d90();
            func_02017db8();
            break;
        case 2:
        case 8:
        case 9:
            func_020c38bc(0);
            break;
    }
    return 1;
}
