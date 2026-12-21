/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02043ff4(M2C_UNK, s32);                /* extern */
M2C_UNK func_02044008(M2C_UNK, s32);                /* extern */
s32 func_0204401c(M2C_UNK);                         /* extern */
s32 func_02044108(M2C_UNK);                         /* extern */
extern s32 data_020e47bc;

void func_020442e0(void) {
    if (data_020e47bc != 0) {
        return;
    }
    data_020e47bc = 1;
    func_02044008(0, func_02044108(0));
    func_02043ff4(0, func_0204401c(0));
    func_02043ff4(2, 0);
    func_02044008(2, 0);
    func_02044008(3, func_02044108(3));
    func_02043ff4(3, func_0204401c(3));
    func_02044008(4, func_02044108(4));
    func_02043ff4(4, func_0204401c(4));
    func_02044008(5, func_02044108(5));
    func_02043ff4(5, func_0204401c(5));
    func_02044008(6, func_02044108(6));
    func_02043ff4(6, func_0204401c(6));
}
