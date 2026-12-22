#include "m2c.h"

M2C_UNK func_020200f4();   /* extern */
void *func_020201b8();            /* extern */
extern M2C_UNK data_020b1718;

void func_02029b2c(void *arg0) {
    void *var_r1;

    var_r1 = func_020201b8(&data_020b1718, 0);
    if (var_r1 != NULL) {
    loop_2:
        if ((u32) M2C_FIELD(arg0, u8 *, 0x3D) >= (u32) M2C_FIELD(var_r1, u8 *, 0x3D)) {
            var_r1 = func_020201b8(&data_020b1718);
            if (var_r1 != NULL) {
                goto loop_2;
            }
        }
    }
    func_020200f4(&data_020b1718, var_r1, arg0);
}
