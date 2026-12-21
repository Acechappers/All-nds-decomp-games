/* compiler: 2.0/sp1p5 -O2,p */
#include "m2c.h"

s32 func_02090164(s32, M2C_UNK *, s32, s32);        /* extern */
extern M2C_UNK data_0211b29e;
extern M2C_UNK data_0211b35c;

void func_0208fc50(s32 arg0) {
    s32 temp_r0;
    s32 var_r6;
    void *temp_r1;

    var_r6 = 0;
    do {
        temp_r0 = func_02090164(arg0, &data_0211b29e, *((M2C_UNK *) ((s8 *) &data_0211b35c + (var_r6 * 4))), var_r6);
        temp_r1 = arg0 + (var_r6 * 4);
        var_r6 += 1;
        M2C_FIELD(temp_r1, s32 *, 0x30) = temp_r0;
    } while (var_r6 < 4);
}
