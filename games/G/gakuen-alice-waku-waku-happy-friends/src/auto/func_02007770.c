/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_02006ebc();                                /* extern */
M2C_UNK func_02007504(M2C_UNK, s32);                /* extern */
M2C_UNK func_02007518(M2C_UNK, s32);                /* extern */
s32 func_0200752c(M2C_UNK);                         /* extern */
s32 func_02007618(M2C_UNK);                         /* extern */
M2C_UNK func_02007950(s32);                         /* extern */
M2C_UNK func_02007958(s32);                         /* extern */
extern s32 data_02150ff8;

void func_02007770(void) {
    func_02007518(2, func_02007618(2));
    func_02007504(2, func_0200752c(2));
    if ((data_02150ff8 != 0) && ((func_02006ebc() & 3) != 1)) {
        return;
    }
    func_02007950(0x0200002B);
    func_02007958(0x023E0021);
}
