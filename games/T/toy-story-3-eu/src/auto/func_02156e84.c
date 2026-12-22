#include "m2c.h"

M2C_UNK func_020ce5e8();                            /* extern */
M2C_UNK func_0214e0d4(s32, void *);                 /* extern */
extern M2C_UNK data_021c0e30;

void func_02156e84(void *arg0) {
    void *temp_r1;

    if (M2C_FIELD(arg0, s32 *, 8) == 0) {
        return;
    }
    func_020ce5e8();
    temp_r1 = M2C_FIELD(arg0, void **, 0xC);
    if (temp_r1 != NULL) {
        M2C_FIELD(temp_r1, s32 *, 8) = 0;
        return;
    }
    func_0214e0d4((M2C_FIELD(arg0, s32 *, 0x10) * 0x24) + (s32) &data_021c0e30 + 0xC, arg0);
}
