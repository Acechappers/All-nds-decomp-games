/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
#include "m2c.h"

s32 _ZN3IRQ7DisableEv();                            /* extern */
M2C_UNK _ZN3IRQ7RestoreEj();                     /* extern */
M2C_UNK func_02009cd4();                      /* extern */
M2C_UNK func_02009e3c(); /* extern */
M2C_UNK func_0209ed30();                         /* extern */
extern void *data_020e1400;
extern M2C_UNK func_0209ede8;

void func_0209ed60(void *arg0, s32 arg1) {
    s32 temp_ip;
    s32 temp_r4;

    temp_r4 = _ZN3IRQ7DisableEv();
    if (data_020e1400 == NULL) {
        data_020e1400 = arg0;
        func_0209ed30(arg0 + 0x98);
        M2C_FIELD(arg0, s32 *, 0x94) = 0;
        temp_ip                      = (arg1 - 0xB8) & ~3;
        func_02009e3c(arg0, &func_0209ede8, arg0, arg0 + 0xB8 + temp_ip, temp_ip, 0);
        func_02009cd4(arg0);
    }
    _ZN3IRQ7RestoreEj(temp_r4);
}
