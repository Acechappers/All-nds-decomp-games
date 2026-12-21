/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 _ZN3IRQ7DisableEv();                            /* extern */
M2C_UNK _ZN3IRQ7RestoreEj(s32);                     /* extern */
M2C_UNK func_020097d8(M2C_UNK *, s32, M2C_UNK *);   /* extern */
M2C_UNK func_0209cef8();                            /* extern */
extern M2C_UNK data_020be358;
extern M2C_UNK data_020be3c0;
extern void *data_020e13d4;

void func_0209cea0(void) {
    s32 temp_r4;

    temp_r4 = _ZN3IRQ7DisableEv();
    if (M2C_FIELD(data_020e13d4, s32 *, 0x1320) == 0) {
        func_020097d8(&data_020be358, 0x61B, &data_020be3c0);
    }
    func_0209cef8();
    _ZN3IRQ7RestoreEj(temp_r4);
}
