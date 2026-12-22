#include "m2c.h"

M2C_UNK func_02040ca8();                            /* extern */
M2C_UNK func_02040cb8();                            /* extern */
M2C_UNK func_02040cc8();                            /* extern */
M2C_UNK func_02048d74();                            /* extern */
s32 func_02048da0();                             /* extern */
extern s32 data_0209cc94;

s32 func_02048d1c(void) {
    u32 temp_r0;

    temp_r0 = func_02048da0(data_0209cc94) + 1;
    switch (temp_r0) {
        case 0:
        case 1:
            break;
        default:
            break;
        case 2:
            func_02048d74();
            break;
        case 3:
            func_02040ca8();
            break;
        case 4:
            func_02040cb8();
            func_02040cc8();
            break;
    }
    return 0;
}
