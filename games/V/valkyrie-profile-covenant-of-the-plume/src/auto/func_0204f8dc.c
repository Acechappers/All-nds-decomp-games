#include "m2c.h"

M2C_UNK func_0204cc6c();                      /* extern */
M2C_UNK func_0204e410();                      /* extern */
M2C_UNK func_0205042c();                 /* extern */
extern M2C_UNK data_0209f938;

void *func_0204f8dc(void *arg0) {
    s32 temp_r0;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0209f938;
    temp_r0                        = M2C_FIELD(arg0, s32 *, 0xC);
    if (temp_r0 != 0) {
        func_0205042c(temp_r0, arg0);
    }
    func_0204cc6c(arg0);
    func_0204e410(arg0);
    return arg0;
}
