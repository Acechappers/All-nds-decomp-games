/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 _ZN3IRQ7DisableEv();                            /* extern */
M2C_UNK _ZN3IRQ7RestoreEj(s32);                     /* extern */
M2C_UNK func_02009898(M2C_UNK *, s32, M2C_UNK *);   /* extern */
s32 func_0209d454(s16, M2C_UNK, s16);               /* extern */
extern M2C_UNK data_020be358;
extern M2C_UNK data_020be480;
extern M2C_UNK data_020be498;
extern void *data_020e13d8;

s32 func_0209d378(s16 arg0, s16 arg1) {
    s32 temp_r6;

    temp_r6 = _ZN3IRQ7DisableEv();
    if (M2C_FIELD(data_020e13d8, u8 *, 0x50D) != 0) {
        func_02009898(&data_020be358, 0x513, &data_020be480);
        _ZN3IRQ7RestoreEj(temp_r6);
        return 0;
    }
    if (func_0209d454(arg0, 8, arg1) == 0) {
        func_02009898(&data_020be358, 0x51C, &data_020be498);
        _ZN3IRQ7RestoreEj(temp_r6);
        return 0;
    }
    M2C_FIELD(data_020e13d8, s16 *, 0x10)  = arg1;
    M2C_FIELD(data_020e13d8, s16 *, 0x500) = arg0;
    M2C_FIELD(data_020e13d8, s16 *, 0x502) = 8;
    _ZN3IRQ7RestoreEj(temp_r6);
    return 1;
}
