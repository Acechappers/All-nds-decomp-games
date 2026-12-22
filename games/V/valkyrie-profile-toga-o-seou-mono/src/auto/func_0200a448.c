#include "m2c.h"

M2C_UNK func_0200d86c();                         /* extern */
M2C_UNK func_0200d888();                         /* extern */
extern s32 data_020abd1c;

s32 func_0200a448(s32 arg0, s32 arg1) {
    switch (arg1) {                                 /* irregular */
        case 9:
            func_0200d86c((u16) data_020abd1c);
            return 0;
        case 10:
            func_0200d888((u16) data_020abd1c);
            return 0;
        case 1:
            return 4;
        default:
            return 8;
    }
}
