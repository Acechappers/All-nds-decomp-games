#include "m2c.h"

s32 func_020278e0(void *);                          /* extern */
M2C_UNK func_0202ef48(void *);                      /* extern */
M2C_UNK func_02051e10(s32, s32);                    /* extern */
s32 func_02063060(s32, M2C_UNK *, M2C_UNK);         /* extern */
extern M2C_UNK data_02134ed8;

void func_0202efd0(void *arg0) {
    s32 temp_r4;

    temp_r4 = func_02063060(M2C_FIELD(arg0, s32 *, 0x70), &data_02134ed8, 0);
    func_02051e10(temp_r4, func_020278e0(arg0));
    if (func_020278e0(arg0) == 0) {
        return;
    }
    func_0202ef48(arg0);
}
