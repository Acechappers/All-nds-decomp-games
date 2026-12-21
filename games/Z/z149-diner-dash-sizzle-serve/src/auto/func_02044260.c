/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_02043a78();                                /* extern */
M2C_UNK func_02043ff4(M2C_UNK, s32);                /* extern */
M2C_UNK func_02044008(M2C_UNK, s32);                /* extern */
s32 func_0204401c(M2C_UNK);                         /* extern */
s32 func_02044108(M2C_UNK);                         /* extern */
M2C_UNK func_02044660(s32);                         /* extern */
M2C_UNK func_02044668(s32);                         /* extern */
extern s32 data_020e47c0;

void func_02044260(void) {
    func_02044008(2, func_02044108(2));
    func_02043ff4(2, func_0204401c(2));
    if ((data_020e47c0 != 0) && ((func_02043a78() & 3) != 1)) {
        return;
    }
    func_02044660(0x0200002B);
    func_02044668(0x023E0021);
}
