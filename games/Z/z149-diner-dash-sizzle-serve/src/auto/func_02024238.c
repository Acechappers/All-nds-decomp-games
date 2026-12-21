#include "m2c.h"

M2C_UNK func_02023f58(M2C_UNK *, s32);              /* extern */
extern M2C_UNK data_020ae57c;
extern M2C_UNK data_020d4820;

void func_02024238(s32 arg0) {
    if (M2C_FIELD(&data_020d4820, s32 *, 0x324) == arg0) {
        return;
    }
    func_02023f58(&data_020ae57c, arg0);
    M2C_FIELD(&data_020d4820, s32 *, 0x324) = arg0;
}
