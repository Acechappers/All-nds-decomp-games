/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02011cd8(u16);                         /* extern */
M2C_UNK func_02011cf8(u16);                         /* extern */
extern s32 data_020c0ffc;

s32 func_0200fc98(s32 arg0, s32 arg1) {
    switch (arg1) {                                 /* irregular */
        case 9:
            func_02011cf8((u16) data_020c0ffc);
            return 0;
        case 10:
            func_02011cd8((u16) data_020c0ffc);
            return 0;
        case 1:
            return 4;
        default:
            return 8;
    }
}
