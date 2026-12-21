#include "m2c.h"

M2C_UNK func_0200169c();                            /* extern */
M2C_UNK func_0201df94(s32);                         /* extern */
M2C_UNK func_0205bbcc(s32, s32);                    /* extern */
s32 func_0205e418();                                /* extern */
s32 func_02062d74(M2C_UNK);                         /* extern */
extern s32 data_0215d0f0;

void func_0205e104(void *arg0) {
    s32 var_r0;

    func_0201df94(arg0 + 4);
    M2C_FIELD(arg0, s32 *, 0x84) = -0x1000;
    func_0205bbcc(arg0 + 0x9C, arg0 + 4);
    if (data_0215d0f0 == 0) {
        var_r0 = func_02062d74(0x70);
        if (var_r0 != 0) {
            var_r0 = func_0205e418();
        }
        data_0215d0f0 = var_r0;
    }
    func_0200169c();
    *(s32 *) 0x04001000 |= 0x10000;
}
