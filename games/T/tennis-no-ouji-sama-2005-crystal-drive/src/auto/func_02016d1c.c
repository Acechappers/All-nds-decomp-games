/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK _Z16unkfunc_02121100i();                    /* extern */
M2C_UNK _Z16unkfunc_02122840v();                    /* extern */
M2C_UNK func_02017710(M2C_UNK);                     /* extern */
s32 func_0202f3c4(M2C_UNK *, s32, u16, s32, s32, s32); /* extern */
extern s32 data_02042b04;
extern s32 data_02042b0c;
extern s32 data_02042b14;
extern s32 data_02042b18;
extern s32 data_02042b24;
extern M2C_UNK func_02016bd4;

s32 func_02016d1c(void) {
    if ((u32) (data_02042b04 - 4) <= 2U) {
        return 1;
    }
    func_02017710(4);
    if (func_0202f3c4(&func_02016bd4, data_02042b0c, (u16) data_02042b24, data_02042b14, (s32) (u16) data_02042b18, 1) == 2) {
        return 1;
    }
    _Z16unkfunc_02121100i();
    _Z16unkfunc_02122840v();
    return 0;
}
