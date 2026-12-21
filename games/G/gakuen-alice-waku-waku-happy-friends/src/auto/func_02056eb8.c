#include "m2c.h"

s32 func_02010f64(M2C_UNK *, M2C_UNK *, u16, M2C_UNK *, s32, s32); /* extern */
M2C_UNK func_020560a0();                            /* extern */
extern s32 data_0215a5a0;
extern s32 data_0215a5a4;
extern M2C_UNK data_0215a640;
extern M2C_UNK data_0215a8c0;
extern M2C_UNK func_02056f2c;

s32 func_02056eb8(void) {
    if (func_02010f64(&func_02056f2c, &data_0215a640, (u16) data_0215a5a0, &data_0215a8c0, (s32) (u16) data_0215a5a4, 1) ==
        2) {
        return 1;
    }
    func_020560a0();
    return 0;
}
