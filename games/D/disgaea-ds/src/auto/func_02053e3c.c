/* compiler: 2.0/sp1p5 -nointerworking */
#include "m2c.h"

M2C_UNK func_01ffe260(s32, s32, M2C_UNK, s32);      /* extern */
M2C_UNK _Z24SetDMACompletionCallbackiPFviEi(s32, M2C_UNK (*)(s32), s32);  /* extern */
s32 func_0205750c();                                /* extern */
M2C_UNK func_02057520(s32);                         /* extern */
M2C_UNK func_02053fb8();                            /* extern */

void func_02053e3c(s32 arg0, M2C_UNK arg1, s32 arg2, u32 arg3, M2C_UNK (*arg4)(s32), s32 arg5) {
    s32 temp_r0;
    s32 temp_r4;

    if (arg3 == 0) {
        if (arg4 == NULL) {
            return;
        }
        arg4(arg5);
        return;
    }
    func_02053fb8();
    if (arg4 != NULL) {
        _Z24SetDMACompletionCallbackiPFviEi(arg0, arg4, arg5);
        temp_r0                                           = func_0205750c();
        M2C_FIELD(((arg0 * 4) + 0x04000000), s32 *, 0xE0) = arg2;
        func_01ffe260(arg0, (arg0 * 4) + 0x040000E0, arg1, (arg3 >> 2) | 0xC5000000);
        func_02057520(temp_r0);
        return;
    }
    temp_r4                                           = func_0205750c();
    M2C_FIELD(((arg0 * 4) + 0x04000000), s32 *, 0xE0) = arg2;
    func_01ffe260(arg0, (arg0 * 4) + 0x040000E0, arg1, (arg3 >> 2) | 0x85000000);
    func_02057520(temp_r4);
}
