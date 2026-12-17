/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02009be0();                            /* extern */
s32 _ZN3IRQ7DisableEv();                                /* extern */
M2C_UNK _ZN3IRQ7RestoreEj(s32);                         /* extern */

void func_02009cd4(void *arg0) {
    s32 temp_r4;

    temp_r4                      = _ZN3IRQ7DisableEv();
    M2C_FIELD(arg0, s32 *, 0x64) = 1;
    func_02009be0();
    _ZN3IRQ7RestoreEj(temp_r4);
}
