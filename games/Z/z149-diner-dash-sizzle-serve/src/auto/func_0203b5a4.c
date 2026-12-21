/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_02035b08(M2C_UNK);                         /* extern */
void *func_0203afdc(s32);                           /* extern */
extern M2C_UNK data_020e2a5c;

s32 func_0203b5a4(void) {
    s32 temp_r0;
    s32 var_r6;
    void *temp_r0_2;

    temp_r0 = func_02035b08(0);
    if (temp_r0 == 0) {
        return -1;
    }
    var_r6 = 0;
loop_3:
    if (M2C_FIELD(((M2C_UNK *) ((s8 *) &data_020e2a5c + (var_r6 << 5))), u8 *, 4) != 0) {
        temp_r0_2 = func_0203afdc(var_r6);
        if ((temp_r0_2 != NULL) && (M2C_FIELD(temp_r0_2, s32 *, 0x18) == temp_r0)) {
            return var_r6;
        }
    }
    var_r6 += 1;
    if (var_r6 >= 0x24) {
        return -1;
    }
    goto loop_3;
}
