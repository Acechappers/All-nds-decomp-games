#include "m2c.h"

M2C_UNK func_0210c1e4(void *, M2C_UNK);             /* extern */
M2C_UNK func_0210de30(void *, M2C_UNK);             /* extern */
s32 func_021147c0(void *);                          /* extern */
extern M2C_UNK data_021be7f4;

void func_02057208(void *arg0, M2C_UNK arg1) {
    void *temp_r0;

    if ((M2C_FIELD(M2C_FIELD(&data_021be7f4, void **, 4), s32 *, 0xB4) == func_021147c0(M2C_FIELD(arg0, void **, 0x14))) ||
        ((temp_r0 = M2C_FIELD(arg0, void **, 0x14), (temp_r0 != NULL)) && (M2C_FIELD(temp_r0, s32 *, 0x80) & 6))) {
        func_0210de30(arg0, arg1);
    }
    func_0210c1e4(arg0, arg1);
}
