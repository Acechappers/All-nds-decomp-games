/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

void func_0207f1a4(void *arg0, s8 arg1) {
    u16 var_r2;

    M2C_FIELD(arg0, s8 *, 0x40) = arg1;
    var_r2                      = M2C_FIELD(arg0, u16 *, 0x38) & 0x1C0;
    switch (arg1) {                                 /* irregular */
        case 2:
            var_r2 |= 0x800;
            break;
        case 0:
            var_r2 |= 0x200;
            break;
        case 1:
            var_r2 |= 0x400;
            break;
    }
    M2C_FIELD(arg0, u16 *, 0x38) = var_r2;
}
