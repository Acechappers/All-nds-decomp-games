#include "m2c.h"

void *func_02019da0(s32, M2C_UNK);                  /* extern */
M2C_UNK func_02019db8(s32, void *);                 /* extern */
M2C_UNK func_02023518(s32);                         /* extern */
extern M2C_UNK data_0215714c;

s32 func_02021ecc(s32 arg0, void *arg1) {
    s32 temp_r5;
    void *temp_r0;

    temp_r5 = (arg0 * 0x24) + (s32) &data_0215714c;
    temp_r0 = func_02019da0(temp_r5 + 0xC, 0);
    if (temp_r0 == NULL) {
        return 0;
    }
    func_02019db8(temp_r5 + 0xC, temp_r0);
    M2C_FIELD(temp_r0, void **, 0xC) = arg1;
    M2C_FIELD(arg1, void **, 8)      = temp_r0;
    func_02023518(M2C_FIELD(temp_r0, s32 *, 8));
    return M2C_FIELD(temp_r0, s32 *, 8);
}
