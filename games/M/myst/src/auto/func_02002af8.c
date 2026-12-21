/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_02024b18();                            /* extern */
M2C_UNK func_02024b28();                            /* extern */
extern s32 data_020fc62c;
extern s32 data_0217cba4;
extern s32 data_0217cba8;
extern s32 data_0217cbb0;
extern s32 data_0217cbc8;

void func_02002af8(void) {
    s32 temp_r2;

    if (data_0217cbb0 == 0) {
        return;
    }
    temp_r2       = data_0217cbb0 - 1;
    data_0217cbb0 = temp_r2;
    if (data_020fc62c != 7) {
        return;
    }
    if (temp_r2 > 0) {
        return;
    }
    data_0217cbc8 = 0;
    if (data_0217cba4 == 2) {
        data_0217cba8 = 2;
    } else {
        data_0217cba8 = 0;
    }
    data_0217cbb0 = 0;
    func_02024b18();
    func_02024b28();
}
