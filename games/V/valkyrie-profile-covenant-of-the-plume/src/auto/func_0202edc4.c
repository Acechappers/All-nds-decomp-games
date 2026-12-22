#include "m2c.h"

M2C_UNK func_0202d980();                            /* extern */
s32 func_0202ec28();         /* extern */
extern M2C_UNK data_02094294;
extern M2C_UNK *data_020974dc;

s32 func_0202edc4(M2C_UNK arg0, M2C_UNK arg1, s32 *arg2) {
    s32 sp0;
    s32 temp_r0;

    data_020974dc = &data_02094294;
    func_0202d980();
    *arg2   = 0;
    temp_r0 = func_0202ec28(arg0, arg1, &sp0);
    if ((temp_r0 != 0) && (sp0 == 0)) {
        return temp_r0;
    }
    *arg2 = sp0;
    return 0;
}
