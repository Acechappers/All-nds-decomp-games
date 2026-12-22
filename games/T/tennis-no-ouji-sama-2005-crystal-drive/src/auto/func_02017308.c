/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK _Z16unkfunc_02121100i();                    /* extern */
s32 func_020172cc();                                /* extern */
M2C_UNK func_02017710(M2C_UNK);                     /* extern */
s32 func_0202e4a4(M2C_UNK *, M2C_UNK);              /* extern */
extern M2C_UNK data_02043f40;

s32 func_02017308(void) {
    if (func_0202e4a4(&data_02043f40, 3) != 0) {
        _Z16unkfunc_02121100i();
        return 0;
    }
    func_02017710(3);
    if (func_020172cc() != 0) {
        return 1;
    }
    return 0;
}
