/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_0200e120(u16);                         /* extern */
M2C_UNK func_0200e140(u16);                         /* extern */
extern s32 data_02152cbc;

s32 func_0200bda8(s32 arg0, s32 arg1) {
    switch (arg1) {                                 /* irregular */
        case 9:
            func_0200e140((u16) data_02152cbc);
            return 0;
        case 10:
            func_0200e120((u16) data_02152cbc);
            return 0;
        case 1:
            return 4;
        default:
            return 8;
    }
}
