#include "m2c.h"

M2C_UNK func_02059154(M2C_UNK *, s32, s32);         /* extern */
s32 func_02059ac4(void *);                          /* extern */
extern M2C_UNK data_0213e84c;

void func_0205e148(s32 arg0, void *arg1) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg1, s32 *, 0x20);
    if (temp_r4 == 0) {
        return;
    }
    func_02059154(&data_0213e84c, func_02059ac4(arg1), temp_r4);
}
