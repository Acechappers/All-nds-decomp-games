/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
#include "m2c.h"

M2C_UNK _Z16unkfunc_02121100i();             /* extern */
M2C_UNK _Z16unkfunc_02122840v();                    /* extern */
s32 func_02015574();                                /* extern */
s32 func_02016030();                         /* extern */
M2C_UNK func_02017710();                     /* extern */
extern u16 data_02042af0;
extern s32 data_02042b00;

void func_02015790(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        _Z16unkfunc_02121100i();
        return;
    }
    if ((func_02015574() != 0) && (data_02042b00 != 0)) {
        if (func_02016030(9) != 0) {
            return;
        }
        _Z16unkfunc_02122840v();
        return;
    }
    if (data_02042af0 == 3) {
        if (func_02016030(8) == 0) {
            _Z16unkfunc_02121100i(0x17);
            func_02017710(7);
        }
        data_02042af0 = 0;
        return;
    }
    _Z16unkfunc_02122840v();
}
