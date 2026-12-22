#include "m2c.h"

M2C_UNK func_0201a58c(s32, void *);                 /* extern */
M2C_UNK func_0201a66c(void *);                      /* extern */
M2C_UNK func_0201ab10(void *);                      /* extern */
M2C_UNK func_0201abcc();                            /* extern */
M2C_UNK func_0201ad88();                            /* extern */
M2C_UNK func_0201adb8();                            /* extern */
M2C_UNK func_0201b268(void *);                      /* extern */
M2C_UNK func_0201cca4();                            /* extern */
extern M2C_UNK data_021aa9c4;

void func_0201aa64(void) {
    s32 temp_r0;
    void *temp_r4;

    temp_r4 = *M2C_FIELD(&data_021aa9c4, void ***, 8);
    func_0201ad88();
    func_0201b268(temp_r4);
    temp_r0 = M2C_FIELD(temp_r4, s32 *, 0x78);
    if (temp_r0 != 0) {
        func_0201a58c(temp_r0, temp_r4);
    }
    func_0201a66c(temp_r4);
    M2C_FIELD(temp_r4, s32 *, 0x64) = 2;
    func_0201ab10(temp_r4 + 0x9C);
    func_0201adb8();
    func_0201abcc();
    func_0201cca4();
}
