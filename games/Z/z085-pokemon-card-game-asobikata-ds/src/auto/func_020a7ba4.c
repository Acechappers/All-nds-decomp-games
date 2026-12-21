#include "m2c.h"

M2C_UNK func_020a5264(s32, void *);                 /* extern */
M2C_UNK func_020a8c00();                            /* extern */
extern M2C_UNK data_020ef2e8;

void func_020a7ba4(void *arg0) {
    void *temp_r1;

    if (M2C_FIELD(arg0, s32 *, 8) == 0) {
        return;
    }
    func_020a8c00();
    temp_r1 = M2C_FIELD(arg0, void **, 0xC);
    if (temp_r1 != NULL) {
        M2C_FIELD(temp_r1, s32 *, 8) = 0;
        return;
    }
    func_020a5264((M2C_FIELD(arg0, s32 *, 0x10) * 0x24) + (s32) &data_020ef2e8 + 0xC, arg0);
}
