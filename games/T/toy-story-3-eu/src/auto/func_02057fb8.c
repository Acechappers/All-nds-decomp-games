#include "m2c.h"

M2C_UNK func_02057134();                            /* extern */
M2C_UNK func_0210c358(void *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */

void func_02057fb8(void *arg0) {
    void *temp_r0;
    void *temp_r1;

    func_02057134();
    temp_r0 = M2C_FIELD(arg0, void **, 0x14);
    if (temp_r0 != NULL) {
        temp_r1 = M2C_FIELD(temp_r0, void **, 0xE4);
        if (temp_r1 != NULL) {
            if (!(M2C_FIELD(temp_r0, s32 *, 0x80) & 0x40) && (M2C_FIELD(temp_r1, s32 *, 0x1E0) == 5)) {
                return;
            }
            func_0210c358(arg0, 1, 0, 0);
        }
    }
}
