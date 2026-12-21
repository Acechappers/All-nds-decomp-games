#include "m2c.h"

M2C_UNK func_0204a640(void *, M2C_UNK *, M2C_UNK);  /* extern */
s32 func_02052af4();                                /* extern */
M2C_UNK func_02053bc4(s32, s32);                    /* extern */
extern M2C_UNK data_020db1dc;

void func_0204a520(void *arg0, s32 arg1) {
    s32 temp_r4;

    if (arg1 != 0) {
        temp_r4 = M2C_FIELD(arg0, s32 *, 8);
        if (temp_r4 != 0) {
            func_02053bc4(func_02052af4(), temp_r4);
            M2C_FIELD(arg0, s32 *, 8) = 0;
        }
        M2C_FIELD(arg0, s32 *, 0x10) = 0;
        return;
    }
    func_0204a640(arg0, &data_020db1dc, 0);
    M2C_FIELD(arg0, s32 *, 0x10) = 3;
}
