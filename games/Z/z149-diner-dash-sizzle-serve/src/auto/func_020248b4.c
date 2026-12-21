#include "m2c.h"

s32 func_02024054();                                /* extern */
M2C_UNK func_02024238(M2C_UNK);                     /* extern */
M2C_UNK func_02051f00(M2C_UNK *, s32);              /* extern */
extern M2C_UNK data_020ad8a4;
extern M2C_UNK data_020adaa4;
extern M2C_UNK data_020d4b48;
extern M2C_UNK data_020d4b66;

void func_020248b4(void) {
    func_02024238(8);
    func_02051f00(&data_020d4b66, func_02024054());
    func_02051f00(&data_020d4b48, M2C_FIELD(&data_020ad8a4, s32 *, 0x1F0) + (M2C_FIELD(&data_020adaa4, s16 *, 2) * 0x1E));
}
