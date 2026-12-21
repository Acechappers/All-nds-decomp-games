/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0202576c(s32, M2C_UNK);                /* extern */
extern M2C_UNK data_020cb2e8;

void func_02024898(s32 arg0) {
    s32 var_ip;

    var_ip = 0;
loop_1:
    if (arg0 != *((M2C_UNK *) ((s8 *) &data_020cb2e8 + (var_ip * 0x5C)))) {
        var_ip += 1;
        if (var_ip < 0x32) {
            goto loop_1;
        }
    }
    func_0202576c(arg0, 0);
}
