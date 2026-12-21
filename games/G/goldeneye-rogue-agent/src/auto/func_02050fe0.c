/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_02024524(M2C_UNK, u32);                    /* extern */
M2C_UNK func_02024660(M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK func_02042090();                            /* extern */
M2C_UNK func_02044174();                            /* extern */
M2C_UNK func_020ada44(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_020adcb0(M2C_UNK, M2C_UNK);            /* extern */
extern M2C_UNK func_02051728;

s32 func_02050fe0(M2C_UNK arg0, u32 arg1) {
    switch (arg1) {                                 /* irregular */
        case 0xE9BE0332:
            func_020adcb0(7, 1);
            return 1;
        case 0x7B2728A1:
            func_020adcb0(9, 1);
            return 1;
        case 0x6534C72:
            func_020ada44(8, 1);
            return 1;
        case 0xB521459E:
            func_020ada44(9, 1);
            return 1;
        case 0x52D1048:
            func_020ada44(7, 1);
            return 1;
        case 0xF245B8CB:
            func_02042090();
            func_02044174();
            return 1;
        case 0x1B7BD09:
            func_02024660(0x400, &func_02051728, 0);
        /* fallthrough */
        default:
            return func_02024524(arg0, arg1);
    }
}
