#include "m2c.h"

s32 func_0202bd2c();                                /* extern */
M2C_UNK func_0202bd58(M2C_UNK, void *);             /* extern */
M2C_UNK func_0202becc(void *);                      /* extern */
s32 func_0202c474(void *);                          /* extern */
s32 func_0202cb6c(M2C_UNK);                         /* extern */
s32 func_02032220();                                /* extern */
M2C_UNK func_02035a30(M2C_UNK);                     /* extern */
s32 func_02038250(M2C_UNK);                         /* extern */

void func_0202c494(M2C_UNK arg0, void *arg1) {
    M2C_UNK var_r0;
    s32 var_r4;
    s32 var_r7;

    var_r7 = func_0202bd2c();
    if (M2C_FIELD(arg1, u8 *, 0x27) != 0xFF) {
        var_r4 = 1;
    } else {
        var_r4 = 0;
    }
    if (var_r4 != 0) {
        var_r7 = 0;
    } else if (func_02038250(1) != 0) {
        var_r7 = 0;
    }
    if ((var_r7 != 0) && ((s32) M2C_FIELD(M2C_FIELD(arg1, void **, 0), s32 *, 0x44) <= (s32) M2C_FIELD(arg1, s32 *, 0x38))) {
        func_0202bd58(arg0, arg1);
        M2C_FIELD(arg1, s32 *, 0x38) = 0;
        if (M2C_FIELD(M2C_FIELD(arg1, void **, 0), s32 *, 0) == 6) {
            func_02035a30(1);
        } else {
            if (func_02032220() & 1) {
                var_r0 = 2;
            } else {
                var_r0 = 3;
            }
            func_02035a30(var_r0);
        }
    } else if ((s32) M2C_FIELD(arg1, s32 *, 0x38) >= 0x1E) {
        func_0202becc(arg1);
    }
    if ((func_0202c474(arg1) != 0) && (var_r4 == 0)) {
        return;
    }
    if (func_0202cb6c(arg0) != 0) {
        M2C_FIELD(arg1, s32 *, 0x38) = (s32) (M2C_FIELD(arg1, s32 *, 0x38) + 1);
    }
}
