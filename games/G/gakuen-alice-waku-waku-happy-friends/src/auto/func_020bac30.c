#include "m2c.h"

M2C_UNK func_020b64fc(s32);                         /* extern */
M2C_UNK func_020b650c(s32, s32);                    /* extern */
M2C_UNK func_020b65c0(s32, s32);                    /* extern */
s32 func_020b7b54(s32);                             /* extern */
s32 func_020b7b94(s32);                             /* extern */
s32 func_020b7bf0(s32);                             /* extern */

void func_020bac30(void *arg0) {
    s32 temp_r4;
    s32 temp_r4_2;

    M2C_FIELD(arg0, s32 *, 0x10) = func_020b7b54(M2C_FIELD(arg0, s32 *, 0xC));
    temp_r4                      = M2C_FIELD(arg0, s32 *, 4);
    func_020b650c(temp_r4, func_020b7b94(M2C_FIELD(arg0, s32 *, 0xC)));
    temp_r4_2 = M2C_FIELD(arg0, s32 *, 4);
    func_020b65c0(temp_r4_2, func_020b7bf0(M2C_FIELD(arg0, s32 *, 0xC)));
    func_020b64fc(M2C_FIELD(arg0, s32 *, 4));
}
