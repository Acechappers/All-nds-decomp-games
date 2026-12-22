/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK _Z16unkfunc_02121100i();                    /* extern */
M2C_UNK _Z16unkfunc_02122840v();                    /* extern */
s32 func_0202ed74(M2C_UNK *);                       /* extern */
extern s16 data_02042af4;
extern s16 data_02042af8;
extern s32 data_02042b04;
extern M2C_UNK func_02016dd4;

s32 func_02016ee8(void) {
    if ((u32) (data_02042b04 - 4) <= 2U) {
        return 1;
    }
    if (func_0202ed74(&func_02016dd4) != 2) {
        _Z16unkfunc_02121100i();
        _Z16unkfunc_02122840v();
        return 0;
    }
    data_02042af8 = 0;
    data_02042af4 = 1;
    return 1;
}
