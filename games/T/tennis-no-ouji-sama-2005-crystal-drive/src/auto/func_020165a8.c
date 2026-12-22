/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02017710(M2C_UNK);             /* extern */
M2C_UNK _Z16unkfunc_02121100i();                    /* extern */
s32 func_020303a0(M2C_UNK *, M2C_UNK *);            /* extern */
extern s32 data_02042b04;
extern M2C_UNK data_02042b80;
extern M2C_UNK func_0201657c;

s32 func_020165a8(void) {
    if (data_02042b04 == 6) {
        return 1;
    }
    if (data_02042b04 != 4) {
        return 0;
    }
    func_02017710(6);
    if (func_020303a0(&func_0201657c, &data_02042b80) == 2) {
        return 1;
    }
    _Z16unkfunc_02121100i();
    return 0;
}
