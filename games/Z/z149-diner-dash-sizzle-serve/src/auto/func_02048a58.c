/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_0204aa7c(u16);                         /* extern */
M2C_UNK func_0204aa9c(u16);                         /* extern */
extern s32 data_020e64bc;

s32 func_02048a58(s32 arg0, s32 arg1) {
    switch (arg1) {                                 /* irregular */
        case 9:
            func_0204aa9c((u16) data_020e64bc);
            return 0;
        case 10:
            func_0204aa7c((u16) data_020e64bc);
            return 0;
        case 1:
            return 4;
        default:
            return 8;
    }
}
