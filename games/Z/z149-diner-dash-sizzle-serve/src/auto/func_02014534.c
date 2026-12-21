#include "m2c.h"

M2C_UNK func_020145a0(M2C_UNK *);                   /* extern */
M2C_UNK *func_0201b358();                           /* extern */
extern M2C_UNK data_020ac90c;

void func_02014534(void) {
    M2C_UNK *var_r0;

    var_r0 = func_0201b358();
    if (var_r0 == NULL) {
        var_r0 = &data_020ac90c;
    }
    func_020145a0(var_r0);
}
