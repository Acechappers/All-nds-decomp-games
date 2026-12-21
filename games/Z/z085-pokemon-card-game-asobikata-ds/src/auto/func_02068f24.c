#include "m2c.h"

M2C_UNK func_0202eb04(s32, M2C_UNK, M2C_UNK, s32);  /* extern */
M2C_UNK func_02031598(s32, s32, s32);               /* extern */
M2C_UNK func_0203177c(s32, s32);                    /* extern */
M2C_UNK func_0206a680(s32);                         /* extern */

void func_02068f24(void *arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    func_0206a680(M2C_FIELD(arg0, s32 *, 0x14));
    func_0202eb04(M2C_FIELD(arg0, s32 *, 0x38), arg2, arg3, arg6);
    func_02031598(M2C_FIELD(arg0, s32 *, 0x38), arg4, arg5);
    func_0203177c(M2C_FIELD(arg0, s32 *, 0x38), arg7);
    M2C_FIELD(arg0, s32 *, 4) = 9;
}
