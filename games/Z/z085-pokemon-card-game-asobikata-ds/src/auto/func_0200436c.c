#include "m2c.h"

void *func_02068180();                              /* extern */
M2C_UNK func_020702fc(s32, M2C_UNK *, M2C_UNK);     /* extern */
M2C_UNK func_02070664(s32);                         /* extern */
extern M2C_UNK data_020d77e4;

void func_0200436c(void) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(func_02068180(), s32 *, 0x68);
    func_02070664(temp_r4);
    func_020702fc(temp_r4, &data_020d77e4, 1);
}
