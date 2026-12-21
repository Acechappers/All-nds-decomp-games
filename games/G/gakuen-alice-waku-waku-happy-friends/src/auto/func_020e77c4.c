#include "m2c.h"

M2C_UNK func_020e65cc(M2C_UNK);                     /* extern */
M2C_UNK func_020e674c(M2C_UNK);                     /* extern */
M2C_UNK func_020e785c();                            /* extern */
M2C_UNK func_020e7914();                            /* extern */
M2C_UNK func_020e7a70();                            /* extern */
M2C_UNK func_020e7af4();                            /* extern */
M2C_UNK func_020e7c10();                            /* extern */
M2C_UNK func_020e7c88();                            /* extern */
M2C_UNK func_020e7de4();                            /* extern */
M2C_UNK func_020e7f7c();                            /* extern */
M2C_UNK func_020e8000();                            /* extern */

s32 func_020e77c4(M2C_UNK arg0, u32 *arg1) {
    u32 temp_r2;

    temp_r2 = *arg1;
    switch (temp_r2) {
        default:
            break;
        case 0:
            func_020e785c(arg0, arg1);
            break;
        case 1:
            func_020e7914(arg0, arg1);
            break;
        case 2:
            func_020e7a70(arg0, arg1);
            break;
        case 3:
            func_020e7af4(arg0, arg1);
            break;
        case 4:
            func_020e7c10(arg0, arg1);
            break;
        case 5:
            func_020e7c88(arg0, arg1);
            break;
        case 6:
            func_020e7de4(arg0, arg1);
            break;
        case 7:
            func_020e7f7c(arg0, arg1);
            break;
        case 8:
            func_020e8000(arg0, arg1);
            break;
    }
    func_020e65cc(arg0);
    func_020e674c(arg0);
    return 1;
}
