/* compiler: 2.0/sp1p5 -flag no-opt_common_subs */
#include "m2c.h"

M2C_UNK func_020d5618(M2C_UNK);                     /* extern */

void func_020e1744(void *arg0, void *arg1) {
    M2C_UNK var_r0;
    void *temp_r1;
    void *temp_r1_2;

    if (M2C_FIELD(arg1, s32 *, 0) & 0x20) {
        return;
    }
    temp_r1 = M2C_FIELD(arg1, void **, 0x50);
    if (temp_r1 != NULL) {
        M2C_FIELD(temp_r1, void **, 0x54) = (void *) M2C_FIELD(arg1, void **, 0x54);
    }
    temp_r1_2 = M2C_FIELD(arg1, void **, 0x54);
    if (temp_r1_2 != NULL) {
        M2C_FIELD(temp_r1_2, void **, 0x50) = (void *) M2C_FIELD(arg1, void **, 0x50);
    }
    if (arg1 == M2C_FIELD(arg0, void **, 0x19228)) {
        M2C_FIELD(arg0, void **, 0x19228) = (void *) M2C_FIELD(arg1, void **, 0x54);
    }
    M2C_FIELD(arg1, s32 *, 0) = (s32) (M2C_FIELD(arg1, s32 *, 0) | 0x20);
    if ((s32) M2C_FIELD(arg0, s32 *, 0x19234) > 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    func_020d5618(var_r0);
    M2C_FIELD(arg0, s32 *, 0x19234)   = (s32) (M2C_FIELD(arg0, s32 *, 0x19234) - 1);
    M2C_FIELD(arg1, void **, 0x50)    = NULL;
    M2C_FIELD(arg1, void **, 0x54)    = (void *) M2C_FIELD(arg0, void **, 0x19240);
    M2C_FIELD(arg0, void **, 0x19240) = arg1;
}
