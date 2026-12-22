/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK _Z16unkfunc_02121100i();                    /* extern */
M2C_UNK func_02017710(M2C_UNK);                     /* extern */
s32 func_0203030c(M2C_UNK *);                       /* extern */
extern s32 data_02042b04;
extern M2C_UNK func_02016aa8;

s32 func_02016518(void) {
    if (data_02042b04 != 6) {
        return 0;
    }
    func_02017710(3);
    if (func_0203030c(&func_02016aa8) == 0) {
        return 1;
    }
    _Z16unkfunc_02121100i();
    return 0;
}
