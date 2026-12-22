#include "m2c.h"

M2C_UNK func_020202e8();                            /* extern */
extern M2C_UNK data_021ac9e0;

void func_020202d0(s32 arg0) {
    M2C_FIELD(&data_021ac9e0, s32 *, 0x18) = arg0;
    func_020202e8();
}
