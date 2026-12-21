/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_0200a8f8(s32, s32);                    /* extern */
s32 func_02022b74(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
extern s32 data_020deee8;
extern s32 data_020deef8;
extern M2C_UNK func_020948e0;

s32 func_020937f4(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    func_0200a8f8(data_020deee8, data_020deef8);
    if (func_02022b74(&func_020948e0, arg2, arg0, arg1, 0xFFFF, 0xE, 2) == 2) {
        return 1;
    }
    return 0;
}
