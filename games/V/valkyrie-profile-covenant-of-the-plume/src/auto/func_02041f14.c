#include "m2c.h"

M2C_UNK func_020138cc();           /* extern */
M2C_UNK func_020139e4();              /* extern */
extern M2C_UNK data_020b6d98;
extern M2C_UNK data_020b72c0;

void func_02041f14(void *arg0, void *arg1) {
    s8 temp_r1;

    if (arg1 == NULL) {
        func_020138cc(arg0, &data_020b72c0);
    } else {
        temp_r1 = M2C_FIELD(arg1, s8 *, 0);
        if (temp_r1 == 0) {
            func_020138cc(arg0, &data_020b72c0);
        } else if (temp_r1 == 0x5C) {
            M2C_FIELD(arg0, s8 *, 0) = (s8) M2C_FIELD(&data_020b6d98, s8 *, 0x528);
            M2C_FIELD(arg0, s8 *, 1) = (s8) M2C_FIELD(&data_020b6d98, s8 *, 0x529);
            M2C_FIELD(arg0, s8 *, 2) = 0;
        } else if (M2C_FIELD(arg1, s8 *, 1) == 0x3A) {
            M2C_FIELD(arg0, s8 *, 0) = 0;
        } else {
            func_020138cc(arg0, &data_020b72c0);
        }
    }
    if (arg1 == NULL) {
        return;
    }
    func_020139e4(arg0, arg1);
}
