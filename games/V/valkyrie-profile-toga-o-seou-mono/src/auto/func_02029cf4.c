#include "m2c.h"

M2C_UNK func_02020158();           /* extern */
M2C_UNK func_02029adc();           /* extern */
M2C_UNK func_02029b2c();                      /* extern */
extern M2C_UNK data_020b1718;

void func_02029cf4(void *arg0, s8 arg1) {
    M2C_UNK *temp_r4;

    temp_r4 = M2C_FIELD(arg0, M2C_UNK **, 4);
    if (temp_r4 != NULL) {
        func_02020158(temp_r4, arg0);
        M2C_FIELD(arg0, M2C_UNK **, 4) = NULL;
    }
    func_02020158(&data_020b1718, arg0);
    M2C_FIELD(arg0, s8 *, 0x3D) = arg1;
    if (temp_r4 != NULL) {
        func_02029adc(temp_r4, arg0);
    }
    func_02029b2c(arg0);
}
