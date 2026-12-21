/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02036e60();                            /* extern */
M2C_UNK func_0204041c(s32, void *);                 /* extern */
extern M2C_UNK data_020c4c3c;

void func_02036fb4(void *arg0) {
    void *temp_r1;

    if (M2C_FIELD(arg0, s32 *, 8) == 0) {
        return;
    }
    func_02036e60();
    temp_r1 = M2C_FIELD(arg0, void **, 0xC);
    if (temp_r1 != NULL) {
        M2C_FIELD(temp_r1, s32 *, 8) = 0;
        return;
    }
    func_0204041c((M2C_FIELD(arg0, s32 *, 0x10) * 0x1C) + (s32) &data_020c4c3c + 0xC, arg0);
}
