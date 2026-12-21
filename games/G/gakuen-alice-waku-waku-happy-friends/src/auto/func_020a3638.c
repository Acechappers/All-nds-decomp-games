#include "m2c.h"

M2C_UNK func_0205869c(s32, M2C_UNK, s32);           /* extern */
M2C_UNK func_02058720(s32, s32 *, s32 *);           /* extern */
extern M2C_UNK data_021625c0;

void func_020a3638(void *arg0, M2C_UNK arg1) {
    s32 sp4;
    s32 sp0;

    sp4 = 0;
    sp0 = 0;
    func_02058720(M2C_FIELD(arg0, s32 *, 0x24), &sp4, &sp0);
    func_0205869c(M2C_FIELD(arg0, s32 *, 0x24), arg1, sp0);
    M2C_FIELD(&data_021625c0, s32 *, 0xC) = (s32) (M2C_FIELD(&data_021625c0, s32 *, 0xC) + 1);
}
