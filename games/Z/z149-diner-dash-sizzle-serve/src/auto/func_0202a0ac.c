#include "m2c.h"

s32 func_02028eac(s32);                             /* extern */
u8 *func_02029ed8();                                /* extern */
s32 func_0202a1b4(M2C_UNK);                         /* extern */
M2C_UNK func_0202a1f4(M2C_UNK, s32, s32);           /* extern */
s32 func_02033044(u8);                              /* extern */
M2C_UNK func_02035a30(M2C_UNK);                     /* extern */

void func_0202a0ac(M2C_UNK arg0) {
    s32 temp_r0;
    s32 temp_r4;
    s32 temp_r5;

    temp_r4 = func_02033044(*func_02029ed8());
    temp_r5 = func_0202a1b4(arg0);
    temp_r0 = func_02028eac(temp_r4);
    if ((temp_r5 - temp_r0) == 0) {
        func_02035a30(0xB);
    }
    func_0202a1f4(arg0, temp_r5, temp_r0);
}
