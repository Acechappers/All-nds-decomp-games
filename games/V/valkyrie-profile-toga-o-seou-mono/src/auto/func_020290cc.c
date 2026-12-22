#include "m2c.h"

M2C_UNK func_02007878();                            /* extern */
M2C_UNK func_0200cb14();                   /* extern */
M2C_UNK func_0200cb2c();                   /* extern */
M2C_UNK func_020292c4();                            /* extern */
M2C_UNK func_020296c0();                            /* extern */
M2C_UNK func_0202a374();                            /* extern */
extern M2C_UNK data_020af300;
extern M2C_UNK data_020af310;
extern M2C_UNK data_020af31c;
extern M2C_UNK func_02029184;
extern M2C_UNK func_020291bc;

void func_020290cc(void) {
    if (M2C_FIELD(&data_020af300, s32 *, 0xC) != 0) {
        return;
    }
    M2C_FIELD(&data_020af300, s32 *, 0xC) = 1;
    func_02007878();
    M2C_FIELD(&data_020af300, M2C_UNK **, 0x10) = &func_02029184;
    M2C_FIELD(&data_020af300, s32 *, 0x14)      = 0;
    M2C_FIELD(&data_020af300, M2C_UNK **, 0x1C) = &func_020291bc;
    M2C_FIELD(&data_020af300, s32 *, 0x20)      = 0;
    func_0200cb14(&data_020af310);
    func_0200cb2c(&data_020af31c);
    func_020292c4();
    func_0202a374();
    func_020296c0();
    M2C_FIELD(&data_020af300, s8 *, 0)  = -1;
    M2C_FIELD(&data_020af300, s32 *, 4) = 1;
}
