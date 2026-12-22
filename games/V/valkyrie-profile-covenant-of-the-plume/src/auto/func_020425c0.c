#include "m2c.h"

M2C_UNK func_0200a300();                         /* extern */
M2C_UNK func_02040830();                            /* extern */
M2C_UNK func_02040840();                            /* extern */
M2C_UNK func_02041e90();          /* extern */
extern M2C_UNK data_0209b1f4;

void func_020425c0(void *arg0) {
    s8 temp_r4;

    if (arg0 == NULL) {
        func_02041e90(0, &data_0209b1f4);
        return;
    }
    temp_r4 = M2C_FIELD(arg0, s8 *, 1);
    func_02040830();
    M2C_FIELD(arg0, s8 *, 1)     = 0;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    func_02040840();
    if (temp_r4 != 2) {
        return;
    }
    func_0200a300(M2C_FIELD(arg0, s32 *, 0x4C));
}
