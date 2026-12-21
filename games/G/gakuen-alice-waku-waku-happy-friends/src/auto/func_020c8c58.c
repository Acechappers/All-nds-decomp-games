/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_020015e0(s32, s32);                    /* extern */
s32 func_0202a090(s32, void *, s32, s16, void *, s32); /* extern */

void func_020c8c58(void *arg0) {
    s32 temp_r0;
    s32 var_r2;
    void *temp_r1;

    if (M2C_FIELD(arg0, s32 *, 0x538) == -1) {
        M2C_FIELD(arg0, s32 *, 0x538) =
            func_0202a090(M2C_FIELD(arg0, s32 *, 0x4F0), arg0 + 0x530, M2C_FIELD(arg0, s32 *, 0x534),
                          (s16) M2C_FIELD(arg0, s32 *, 0x518), arg0 + 0x53C, 0);
    } else if (M2C_FIELD(arg0, s32 *, 0x53C) != 0) {
        M2C_FIELD(arg0, s32 *, 0x538) = -1;
        M2C_FIELD(arg0, s32 *, 0x53C) = 0;
        var_r2                        = 1;
        do {
            temp_r1 = arg0 + (var_r2 * 4);
            temp_r0 = M2C_FIELD(temp_r1, s32 *, 0x508);
            var_r2 += 1;
            M2C_FIELD(temp_r1, s32 *, 0x504) = temp_r0;
        } while (var_r2 < 4);
    }
    func_020015e0(0x0400006C, M2C_FIELD(arg0, s32 *, 0x530));
}
