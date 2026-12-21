#include "m2c.h"

M2C_UNK func_020ba96c(s32, void *);                 /* extern */
M2C_UNK func_020baa4c(void *);                      /* extern */
M2C_UNK func_020baf2c(void *);                      /* extern */
M2C_UNK func_020bafe8();                            /* extern */
M2C_UNK func_020bb1c8();                            /* extern */
M2C_UNK func_020bb1f8();                            /* extern */
M2C_UNK func_020bb610(void *);                      /* extern */
M2C_UNK func_020bd080();                            /* extern */
extern M2C_UNK data_020f21c4;

void func_020bae44(void) {
    s32 temp_r0;
    void *temp_r4;

    temp_r4 = *M2C_FIELD(&data_020f21c4, void ***, 8);
    func_020bb1c8();
    func_020bb610(temp_r4);
    temp_r0 = M2C_FIELD(temp_r4, s32 *, 0x78);
    if (temp_r0 != 0) {
        func_020ba96c(temp_r0, temp_r4);
    }
    func_020baa4c(temp_r4);
    M2C_FIELD(temp_r4, s32 *, 0x64) = 2;
    func_020baf2c(temp_r4 + 0x9C);
    func_020bb1f8();
    func_020bafe8();
    func_020bd080();
}
