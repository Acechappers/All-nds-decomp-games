#include "m2c.h"

s32 func_02035094(void *, s32, s32);                /* extern */
M2C_UNK func_02035180(void *, M2C_UNK);             /* extern */
M2C_UNK func_02037d48(s32, M2C_UNK, s32);           /* extern */

s32 func_02036278(void *arg0) {
    void *temp_r2;

    temp_r2 = M2C_FIELD(arg0, void **, 0xC);
    func_02037d48(M2C_FIELD(arg0, s32 *, 0), 5,
                  func_02035094(arg0, M2C_FIELD(temp_r2, s32 *, 8), M2C_FIELD(temp_r2, s32 *, 0xC)));
    func_02035180(arg0 + 0x1C, 5);
    return 3;
}
