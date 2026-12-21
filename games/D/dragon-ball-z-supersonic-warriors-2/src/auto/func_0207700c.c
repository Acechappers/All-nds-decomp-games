/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK _Z16unkfunc_02121100i();             /* extern */
M2C_UNK func_020aaea0();                            /* extern */
s16 func_020b2f84();                                /* extern */
s32 func_020b3174();                                /* extern */
s32 func_020b35d8();                       /* extern */
extern u16 data_020d6954;
extern s32 data_020d696c;
extern M2C_UNK data_020d69c0;
extern M2C_UNK data_020d6a80;
extern M2C_UNK func_02076dbc;

s32 func_0207700c(void) {
    s32 temp_r0;

    if (data_020d696c != 2) {
        func_020aaea0();
    }
    temp_r0 = func_020b3174();
    if (temp_r0 == 0x8000) {
        _Z16unkfunc_02121100i(3);
        return 0;
    }
    if (temp_r0 == 0) {
        _Z16unkfunc_02121100i(0x16);
        return 0;
    }
    if (data_020d6954 == 0) {
        do {
            M2C_FIELD(&data_020d69c0, u16 *, 4) = (u16) (M2C_FIELD(&data_020d69c0, u16 *, 4) + 1);
            if ((u32) M2C_FIELD(&data_020d69c0, u16 *, 4) > 0x10U) {
                M2C_FIELD(&data_020d69c0, u16 *, 4) = 1U;
            }
        } while (!(temp_r0 & (1 << (M2C_FIELD(&data_020d69c0, u16 *, 4) - 1))));
    } else {
        M2C_FIELD(&data_020d69c0, u16 *, 4) = (u16) data_020d6954;
    }
    M2C_FIELD(&data_020d69c0, s16 *, 6)      = func_020b2f84();
    M2C_FIELD(&data_020d69c0, M2C_UNK **, 0) = &data_020d6a80;
    if (func_020b35d8(&func_02076dbc) == 2) {
        return 1;
    }
    _Z16unkfunc_02121100i();
    return 0;
}
