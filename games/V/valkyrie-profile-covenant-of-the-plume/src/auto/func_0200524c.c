#include "m2c.h"

M2C_UNK func_02004d50();                 /* extern */
M2C_UNK func_02004e34();                      /* extern */
M2C_UNK func_02005328();                      /* extern */
M2C_UNK func_020053e0();                            /* extern */
M2C_UNK func_020055ac();                            /* extern */
M2C_UNK func_020055e0();                            /* extern */
M2C_UNK func_020058ec();                      /* extern */
M2C_UNK func_02006c24();                            /* extern */
extern M2C_UNK data_020a9d80;

void func_0200524c(void) {
    s32 temp_r0;
    void *temp_r4;

    temp_r4 = *M2C_FIELD(&data_020a9d80, void ***, 8);
    func_020055ac();
    func_020058ec(temp_r4);
    temp_r0 = M2C_FIELD(temp_r4, s32 *, 0x78);
    if (temp_r0 != 0) {
        func_02004d50(temp_r0, temp_r4);
    }
    func_02004e34(temp_r4);
    M2C_FIELD(temp_r4, s32 *, 0x64) = 2;
    func_02005328(temp_r4 + 0x9C);
    func_020055e0();
    func_020053e0();
    func_02006c24();
}
