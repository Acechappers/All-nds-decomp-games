#include "m2c.h"

M2C_UNK (*func_0207f540(s32))(s32 *);               /* extern */
M2C_UNK func_0207fa24(s32, s32 *);                  /* extern */
M2C_UNK func_0208036c(void *);                      /* extern */
extern s32 data_020ddcc4;

void func_02080040(s32 *arg0) {
    M2C_UNK (*temp_r0_2)(s32 *);
    s32 temp_r0;
    s32 temp_r1;
    s32 temp_r4;

    temp_r0 = *arg0;
    if (!(temp_r0 & 1)) {
        return;
    }
    temp_r1 = temp_r0 & ~1;
    *arg0   = temp_r1;
    temp_r4 = temp_r1 & ~3;
    if (temp_r4 == data_020ddcc4) {
        func_0208036c(((s8 *) arg0 + 4));
        return;
    }
    temp_r0_2 = func_0207f540(temp_r4);
    if (temp_r0_2 != NULL) {
        temp_r0_2(arg0);
    }
    func_0207fa24(temp_r4, arg0);
}
