#include "m2c.h"

M2C_UNK _Z24SetDMACompletionCallbackiPFviEi(s32, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK func_01ffe1b0(s32, M2C_UNK, s32, s32);      /* extern */
M2C_UNK func_02053fb8(s32);                         /* extern */
M2C_UNK func_0205409c(s32, M2C_UNK);                /* extern */
M2C_UNK func_02054120(s32, M2C_UNK, u32, M2C_UNK);  /* extern */
extern M2C_UNK data_020e7fb4;
extern M2C_UNK func_02054430;

void func_02054378(s32 arg0, M2C_UNK arg1, u32 arg2, M2C_UNK (*arg3)(s32), s32 arg4) {
    if (arg2 == 0) {
        if (arg3 == NULL) {
            return;
        }
        arg3(arg4);
        return;
    }
    do {

    } while (M2C_FIELD(&data_020e7fb4, volatile s32 *, 0) != 0);
    M2C_FIELD(&data_020e7fb4, volatile s32 *, 0)      = 1;
    M2C_FIELD(&data_020e7fb4, volatile s32 *, 4)      = arg0;
    M2C_FIELD(&data_020e7fb4, M2C_UNK(**)(s32), 0x10) = arg3;
    M2C_FIELD(&data_020e7fb4, volatile s32 *, 0x14)   = arg4;
    func_0205409c(arg0, 0x38000000);
    func_02054120(arg0, arg1, arg2, 0);
    func_02053fb8(arg0);
    _Z24SetDMACompletionCallbackiPFviEi(arg0, &func_02054430, 0);
    func_01ffe1b0(arg0, arg1, 0x04000400, -0x03C00000 | (arg2 >> 2));
}
