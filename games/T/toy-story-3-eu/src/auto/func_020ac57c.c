#include "m2c.h"

M2C_UNK func_020a06e4();                            /* extern */
M2C_UNK func_020ad070(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */

void func_020ac57c(M2C_UNK arg0, u32 arg1) {
    switch (arg1) {                                 /* irregular */
        case 0x576C43C8:
            func_020ad070(arg0, 0, 1);
            return;
        case 0x576C43C9:
            func_020ad070(arg0, 0, 2);
            return;
        case 0x576C43CA:
            func_020ad070(arg0, 0, 3);
            return;
        case 0x576C43E8:
            func_020ad070(arg0, 1, 2);
            return;
        case 0x576C43E9:
            func_020ad070(arg0, 1, 3);
            return;
        case 0x576C4408:
            func_020ad070(arg0, 2, 3);
            return;
        default:
            func_020a06e4();
            return;
    }
}
