/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK _Z16unkfunc_02121100i();                    /* extern */
M2C_UNK func_0201610c();                            /* extern */
M2C_UNK func_02017710(M2C_UNK);                     /* extern */
s16 func_0202e674();                                /* extern */
s32 func_0202ee48(M2C_UNK *);                       /* extern */
extern M2C_UNK data_02042300;
extern M2C_UNK func_02016f6c;

s32 func_02016fb4(void) {
    func_0201610c();
    M2C_FIELD(&data_02042300, s16 *, 0x18) = func_0202e674();
    if (func_0202ee48(&func_02016f6c) != 2) {
        _Z16unkfunc_02121100i();
        return 0;
    }
    func_02017710(3);
    return 1;
}
