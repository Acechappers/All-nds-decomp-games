#include "m2c.h"

M2C_UNK func_02018428(void *, s32);                 /* extern */
extern M2C_UNK data_020c8518;

void func_0201a898(void *arg0) {
    M2C_FIELD(M2C_FIELD(&data_020c8518, void **, 0xC), s32 *, 4) = 0;
    func_02018428(M2C_FIELD(&data_020c8518, void **, 0xC), M2C_FIELD(arg0, s32 *, 0xC));
    M2C_FIELD(M2C_FIELD(&data_020c8518, void **, 0xC), s32 *, 0x18) = 0;
}
