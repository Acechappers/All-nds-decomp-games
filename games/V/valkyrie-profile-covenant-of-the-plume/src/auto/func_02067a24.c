#include "m2c.h"

M2C_UNK func_0200580c();                   /* extern */
M2C_UNK func_02005890();                   /* extern */
s32 func_0204bf68();                             /* extern */
extern M2C_UNK data_020bd724;
extern M2C_UNK data_020bd72c;

s32 func_02067a24(s32 arg0) {
    s32 temp_r4;

    func_0200580c(&data_020bd72c);
    temp_r4 = func_0204bf68(*((M2C_UNK *) ((s8 *) &data_020bd724 + (arg0 * 4))));
    func_02005890(&data_020bd72c);
    if ((temp_r4 != 0) && (temp_r4 != 3)) {
        return 1;
    }
    return 0;
}
