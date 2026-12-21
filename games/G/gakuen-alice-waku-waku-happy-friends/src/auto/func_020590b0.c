#include "m2c.h"

M2C_UNK func_02004870(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_020048d8(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_020073d4(void *, M2C_UNK);             /* extern */
extern M2C_UNK data_0215b8e0;

void func_020590b0(void) {
    if ((M2C_FIELD(&data_0215b8e0, void **, 0) != NULL) &&
        (M2C_FIELD(M2C_FIELD(&data_0215b8e0, void **, 0), s32 *, 0x814) != 0)) {
        func_020073d4(M2C_FIELD(&data_0215b8e0, void **, 0) + 0x10, 0x800);
        func_020048d8(M2C_FIELD(&data_0215b8e0, void **, 0) + 0x10, 0, 0x800);
        M2C_FIELD(M2C_FIELD(&data_0215b8e0, void **, 0), s32 *, 0x814) = 0;
    }
    if ((M2C_FIELD(&data_0215b8e0, void **, 0xC) != NULL) &&
        (M2C_FIELD(M2C_FIELD(&data_0215b8e0, void **, 0xC), s32 *, 0x814) != 0)) {
        func_020073d4(M2C_FIELD(&data_0215b8e0, void **, 0xC) + 0x10, 0x800);
        func_02004870(M2C_FIELD(&data_0215b8e0, void **, 0xC) + 0x10, 0, 0x800);
        M2C_FIELD(M2C_FIELD(&data_0215b8e0, void **, 0xC), s32 *, 0x814) = 0;
    }
}
