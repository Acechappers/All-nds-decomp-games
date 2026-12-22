/* compiler: dsi/1.1  */
#include "m2c.h"

M2C_UNK func_02062f1c();                            /* extern */
M2C_UNK func_02062f34(u32 *, M2C_UNK *, u32);       /* extern */
M2C_UNK func_02062f64(u32 *, M2C_UNK *);            /* extern */
s32 func_020630d0(u32 *, M2C_UNK *);                /* extern */
extern M2C_UNK data_02135564;

void func_0204f9d0(u32 *arg0, u32 arg1) {
    func_02062f34(arg0, &data_02135564, arg1);
    if (arg1 > (u32) *arg0) {
        do {
            if (func_020630d0(arg0, &data_02135564) != 0) {
                func_02062f1c();
            }
        } while (arg1 > (u32) *arg0);
    }
    if (arg1 >= *arg0) {
        return;
    }
    do {
        func_02062f64(arg0, &data_02135564);
    } while (arg1 < (u32) *arg0);
}
