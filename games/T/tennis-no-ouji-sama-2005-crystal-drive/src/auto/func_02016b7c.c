/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK _Z16unkfunc_02121100i();                    /* extern */
M2C_UNK _Z16unkfunc_02122840v();                    /* extern */
M2C_UNK func_02017710(M2C_UNK);                     /* extern */
s32 func_020303a0(M2C_UNK *, M2C_UNK *);            /* extern */
extern M2C_UNK data_02042b80;
extern M2C_UNK func_02016b4c;

s32 func_02016b7c(void) {
    func_02017710(6);
    if (func_020303a0(&func_02016b4c, &data_02042b80) == 2) {
        return 1;
    }
    _Z16unkfunc_02121100i();
    func_02017710(7);
    _Z16unkfunc_02122840v();
    return 0;
}
