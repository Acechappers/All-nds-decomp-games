/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_01ff81e4();      /* extern */
M2C_UNK _Z24SetDMACompletionCallbackiPFviEi(s32, M2C_UNK (*)(s32), s32);  /* extern */
s32 _ZN3IRQ7DisableEv();                                /* extern */
M2C_UNK _ZN3IRQ7RestoreEj();                         /* extern */
M2C_UNK func_0200ba18();                            /* extern */

void func_0200bad4(s32 arg0, M2C_UNK arg1, s32 arg2, u32 arg3, M2C_UNK (*arg4)(s32), s32 arg5) {
    s32 temp_lsl;
    s32 temp_lsl_2;
    s32 temp_r7;
    s32 temp_r7_2;

    if (arg3 == 0) {
        if (arg4 == NULL) {
            return;
        }
        arg4(arg5);
        return;
    }
    func_0200ba18();
    if (arg4 != NULL) {
        _Z24SetDMACompletionCallbackiPFviEi(arg0, arg4, arg5);
        temp_r7                          = _ZN3IRQ7DisableEv();
        temp_lsl                         = arg0 * 4;
        *(s32 *) (0x040000E0 + temp_lsl) = arg2;
        func_01ff81e4(arg0, temp_lsl + 0x040000E0, arg1, (arg3 >> 2) | 0xC5000000);
        _ZN3IRQ7RestoreEj(temp_r7);
        return;
    }
    temp_r7_2                          = _ZN3IRQ7DisableEv();
    temp_lsl_2                         = arg0 * 4;
    *(s32 *) (0x040000E0 + temp_lsl_2) = arg2;
    func_01ff81e4(arg0, temp_lsl_2 + 0x040000E0, arg1, (arg3 >> 2) | 0x85000000);
    _ZN3IRQ7RestoreEj(temp_r7_2);
}
