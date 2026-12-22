/* compiler: dsi/1.1  */
#include "m2c.h"

M2C_UNK func_02062f34(u32 *, M2C_UNK *, u32);       /* extern */
M2C_UNK func_02062f64(u32 *, M2C_UNK *);            /* extern */
void *func_020630d0(u32 *, M2C_UNK *);              /* extern */
extern M2C_UNK data_02135570;

void func_0204fa6c(u32 *arg0, u32 arg1) {
    void *temp_r0;

    func_02062f34(arg0, &data_02135570, arg1);
    if (arg1 > (u32) *arg0) {
        do {
            temp_r0 = func_020630d0(arg0, &data_02135570);
            if (temp_r0 != NULL) {
                M2C_FIELD(temp_r0, s32 *, 0) = 0;
                M2C_FIELD(temp_r0, s32 *, 4) = 0;
            }
        } while (arg1 > (u32) *arg0);
    }
    if (arg1 >= *arg0) {
        return;
    }
    do {
        func_02062f64(arg0, &data_02135570);
    } while (arg1 < (u32) *arg0);
}
