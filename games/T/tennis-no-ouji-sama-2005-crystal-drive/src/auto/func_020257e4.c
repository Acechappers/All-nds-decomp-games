/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_020256dc();                                /* extern */
s32 func_02025710();                                /* extern */
s32 func_0202585c();                                /* extern */
extern s32 data_020423dc;

s32 func_020257e4(void) {
    s32 temp_r4;
    s32 var_r2;

    if (data_020423dc == -1) {
        temp_r4 = func_02025710();
        if (func_0202585c() != 0) {
            var_r2 = temp_r4 | 0x10000000;
        } else if (func_020256dc() != 0) {
            var_r2 = temp_r4 | 0x40000000;
        } else if (temp_r4 & 0x01000000) {
            var_r2 = temp_r4 | 0x20000000;
        } else {
            var_r2 = temp_r4 | 0x80000000;
        }
        data_020423dc = var_r2 | *(u16 *) 0x027FFFFA;
    }
    return data_020423dc;
}
