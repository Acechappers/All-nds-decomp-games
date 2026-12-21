#include "m2c.h"

M2C_UNK func_0205869c(s32, M2C_UNK, s32);           /* extern */
M2C_UNK func_02058720(s32, s32 *, s32 *);           /* extern */
extern s32 data_021625d0;

void func_020a64bc(void *arg0, M2C_UNK arg1) {
    s32 sp4;
    s32 sp0;

    sp4 = 0;
    sp0 = 0;
    func_02058720(M2C_FIELD(arg0, s32 *, 0x14), &sp4, &sp0);
    func_0205869c(M2C_FIELD(arg0, s32 *, 0x14), arg1, sp0);
    data_021625d0 += 1;
}
