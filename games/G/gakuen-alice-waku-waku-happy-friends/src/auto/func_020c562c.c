/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_020c592c(void *, s32);                 /* extern */
M2C_UNK func_020c594c(void *, s32);                 /* extern */
M2C_UNK func_020c596c(void *, s32);                 /* extern */
M2C_UNK func_020c598c(void *);                      /* extern */

void func_020c562c(void *arg0) {
    s32 temp_r0;
    s32 var_r2;
    void *temp_r1;

    var_r2 = 0;
    do {
        temp_r1 = arg0 + (var_r2 * 4);
        temp_r0 = M2C_FIELD(temp_r1, s32 *, 0x40);
        var_r2 += 1;
        M2C_FIELD(temp_r1, s32 *, 0x60) = temp_r0;
    } while (var_r2 < 3);
    func_020c592c(arg0, M2C_FIELD(arg0, s32 *, 0x40));
    func_020c594c(arg0, M2C_FIELD(arg0, s32 *, 0x44));
    func_020c596c(arg0, M2C_FIELD(arg0, s32 *, 0x48));
    func_020c598c(arg0);
}
