#include "m2c.h"

M2C_UNK func_020291fc(s32, s32);                    /* extern */
M2C_UNK func_0202c610(M2C_UNK *);                   /* extern */
M2C_UNK func_0202c650(M2C_UNK *);                   /* extern */
s32 func_0202c6c8(M2C_UNK *, M2C_UNK);              /* extern */
s32 func_02035094(void *, s32, s32);                /* extern */

s32 func_0203439c(void *arg0) {
    M2C_UNK sp0;
    s32 var_r4;
    void *temp_r2;
    void *temp_r5;

    temp_r2 = M2C_FIELD(arg0, void **, 0xC);
    var_r4  = func_02035094(arg0, M2C_FIELD(temp_r2, s32 *, 8), M2C_FIELD(temp_r2, s32 *, 0xC));
    temp_r5 = M2C_FIELD(arg0, void **, 0x30);
    func_0202c610(&sp0);
    if (var_r4 == -1) {
        var_r4 = func_0202c6c8(&sp0, 2);
    }
    func_020291fc(M2C_FIELD(temp_r5, s32 *, 0x264), var_r4);
    func_0202c650(&sp0);
    return 2;
}
