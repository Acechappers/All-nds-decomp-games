#include "m2c.h"

M2C_UNK func_0201fb24();                            /* extern */
M2C_UNK func_0201fbb0();                            /* extern */
M2C_UNK func_020237a0();                            /* extern */
M2C_UNK func_02025844();                            /* extern */
M2C_UNK func_0202584c(M2C_UNK);                     /* extern */
M2C_UNK func_02040ddc();                            /* extern */
M2C_UNK func_02040f64(s32);                         /* extern */
M2C_UNK func_0204109c(s32);                         /* extern */
extern s32 data_020fc6e4;

void func_020410b4(s32 arg0, s32 arg1) {
    s32 var_r7;

    var_r7 = arg0;
    do {
        if (var_r7 > arg1) {
            var_r7 -= 1;
        } else {
            var_r7 += 1;
        }
        func_0201fb24();
        func_020237a0();
        func_02040f64(var_r7);
        func_0204109c(data_020fc6e4);
        func_02040ddc();
        func_0201fbb0();
        func_02025844();
        func_0202584c(6);
    } while (var_r7 != arg1);
}
