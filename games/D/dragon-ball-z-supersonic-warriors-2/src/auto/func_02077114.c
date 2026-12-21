/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK _Z16unkfunc_021210f0i(M2C_UNK);             /* extern */
M2C_UNK func_020aaea0();                            /* extern */
s32 func_0207700c();                                /* extern */
extern s16 data_020d6954;
extern s16 data_020d6950;
extern s32 data_020d6964;
extern s32 data_020d696c;
extern M2C_UNK data_020d69c0;

s32 func_02077114(s32 arg0, void *arg1, s16 arg2) {
    if (data_020d696c == 4) {
        func_020aaea0();
    }
    _Z16unkfunc_021210f0i(2);
    data_020d6964                         = arg0;
    data_020d6954                         = arg2;
    M2C_FIELD(&data_020d69c0, s16 *, 4)   = 0;
    data_020d6950                         = 0;
    M2C_FIELD(&data_020d69c0, u16 *, 0xC) = (u16) M2C_FIELD(arg1, u16 *, 4);
    M2C_FIELD(&data_020d69c0, u16 *, 0xA) = (u16) M2C_FIELD(arg1, u16 *, 2);
    M2C_FIELD(&data_020d69c0, u16 *, 8)   = (u16) M2C_FIELD(arg1, u16 *, 0);
    if (func_0207700c() != 0) {
        return 1;
    }
    _Z16unkfunc_021210f0i(9);
    return 0;
}
