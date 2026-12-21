/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 _ZN3IRQ7DisableEv();                            /* extern */
M2C_UNK _ZN3IRQ7RestoreEj(s32);                     /* extern */
s32 func_0209cf8c();                                /* extern */
M2C_UNK func_0209eb0c(M2C_UNK *);                   /* extern */
s32 func_0209ed44();                                /* extern */
extern void *data_020e13d8;
extern M2C_UNK func_0209cf80;

s32 func_0209cef8(void) {
    s32 temp_r4;
    s32 var_r5;

    var_r5  = 1;
    temp_r4 = _ZN3IRQ7DisableEv();
    if (M2C_FIELD(data_020e13d8, u16 *, 0x526) == 0) {
        M2C_FIELD(data_020e13d8, s32 *, 0x5E4) = 0;
        M2C_FIELD(data_020e13d8, u16 *, 0x526) = 1U;
        if (func_0209ed44() != 0) {
            func_0209eb0c(&func_0209cf80);
            var_r5 = 0;
        } else {
            var_r5 = func_0209cf8c();
        }
    }
    _ZN3IRQ7RestoreEj(temp_r4);
    return var_r5;
}
