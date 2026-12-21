#include "m2c.h"

s32 func_02028d5c(s32, M2C_UNK, M2C_UNK, M2C_UNK);  /* extern */
s32 func_02028eac(s32);                             /* extern */
u8 *func_02029ed8(M2C_UNK);                         /* extern */
s32 func_0202a1b4(M2C_UNK);                         /* extern */
M2C_UNK func_0202a1f4(M2C_UNK, s32, s32);           /* extern */
M2C_UNK func_0202d3ec(M2C_UNK);                     /* extern */
s32 func_02033044(u8);                              /* extern */

void func_0202a130(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r6;
    s32 temp_r7;
    s32 var_r8;

    func_0202d3ec(arg1);
    temp_r6 = func_02033044(*func_02029ed8(arg0));
    temp_r7 = func_0202a1b4(arg0);
    var_r8  = func_02028eac(temp_r6);
    if (var_r8 > temp_r7) {
        do {
            if (func_02028d5c(temp_r6, 4, 0, 0) != 0) {
                var_r8 -= 1;
            }
        } while (var_r8 > temp_r7);
    }
    func_0202a1f4(arg0, temp_r7, var_r8);
}
