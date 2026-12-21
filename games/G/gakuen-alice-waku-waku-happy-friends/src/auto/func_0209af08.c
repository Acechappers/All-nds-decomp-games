#include "m2c.h"

M2C_UNK func_020291bc(s32, s32);                    /* extern */
M2C_UNK func_0202923c(s32);                         /* extern */
M2C_UNK func_020322dc(s32, s32);                    /* extern */
M2C_UNK func_02032430(s32, M2C_UNK);                /* extern */
extern M2C_UNK data_02116748;

void func_0209af08(void *arg0, s32 arg1) {
    s32 temp_r2;
    s32 var_r5;

    temp_r2 = M2C_FIELD(arg0, s32 *, 0x16EC);
    if (temp_r2 == -1) {
        var_r5 = 0;
    } else if (temp_r2 == 0) {
        var_r5 = M2C_FIELD(arg0, s32 *, 0x25C);
    } else {
        var_r5 = M2C_FIELD(arg0, s32 *, 0x260);
    }
    if (var_r5 != 0) {
        func_02032430(var_r5, 1);
        func_020322dc(var_r5, *((M2C_UNK *) ((s8 *) &data_02116748 + ((arg1 + 0xC) * 4))));
    }
    func_0202923c(M2C_FIELD(arg0, s32 *, 0x264));
    func_020291bc(M2C_FIELD(arg0, s32 *, 0x264), arg1 + 0xC);
}
