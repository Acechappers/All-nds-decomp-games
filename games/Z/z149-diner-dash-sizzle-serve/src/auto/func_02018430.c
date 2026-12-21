#include "m2c.h"

M2C_UNK func_02041d68(s32, s32, s32);               /* extern */
M2C_UNK func_02043f58(s32, s32);                    /* extern */

void func_02018430(void *arg0, void *arg1) {
    void *temp_r1;
    void *temp_r2;

    M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), s32 *, 0) = (s32) M2C_FIELD(arg1, s32 *, 0);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), s32 *, 4) = (s32) M2C_FIELD(arg1, s32 *, 4);
    temp_r1                                            = M2C_FIELD(arg0, void **, 0xC);
    func_02043f58(M2C_FIELD(temp_r1, s32 *, 0), M2C_FIELD(temp_r1, s32 *, 4));
    temp_r2 = M2C_FIELD(arg0, void **, 0xC);
    func_02041d68(M2C_FIELD(temp_r2, s32 *, 0), M2C_FIELD(temp_r2, s32 *, 8) << 5, M2C_FIELD(temp_r2, s32 *, 4));
}
