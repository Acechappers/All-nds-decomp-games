#include "m2c.h"

M2C_UNK func_020058a4(s32, void *);                 /* extern */
M2C_UNK func_02005988(void *);                      /* extern */
M2C_UNK func_02005e3c(void *);                      /* extern */
M2C_UNK func_02005ef4();                            /* extern */
M2C_UNK func_020060b8();                            /* extern */
M2C_UNK func_020060ec();                            /* extern */
M2C_UNK func_020064b4(void *);                      /* extern */
M2C_UNK func_020074d0();                            /* extern */
extern M2C_UNK data_020e3c00;

void func_02005d90(void) {
    s32 temp_r0;
    void *temp_r4;

    temp_r4 = *M2C_FIELD(&data_020e3c00, void ***, 8);
    func_020060b8();
    func_020064b4(temp_r4);
    temp_r0 = M2C_FIELD(temp_r4, s32 *, 0x78);
    if (temp_r0 != 0) {
        func_020058a4(temp_r0, temp_r4);
    }
    func_02005988(temp_r4);
    M2C_FIELD(temp_r4, s32 *, 0x64) = 2;
    func_02005e3c(temp_r4 + 0x9C);
    func_020060ec();
    func_02005ef4();
    func_020074d0();
}
