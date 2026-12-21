/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 _ZN3IRQ7DisableEv();                            /* extern */
M2C_UNK _ZN3IRQ7RestoreEj(s32);                     /* extern */
M2C_UNK func_02009a20(M2C_UNK);                     /* extern */
M2C_UNK func_02009a50(M2C_UNK);                     /* extern */
s32 func_0200a418();                                /* extern */
extern M2C_UNK (*data_020b97d0)(M2C_UNK);

void func_02009a78(M2C_UNK arg0) {
    s32 temp_r4;

    temp_r4 = _ZN3IRQ7DisableEv();
    if (func_0200a418() != 0) {
        data_020b97d0 = func_02009a50;
    } else {
        data_020b97d0 = func_02009a20;
    }
    data_020b97d0(arg0);
    _ZN3IRQ7RestoreEj(temp_r4);
}
