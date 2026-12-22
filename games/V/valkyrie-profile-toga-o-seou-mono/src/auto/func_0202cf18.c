#include "m2c.h"

M2C_UNK func_020138cc();          /* extern */
M2C_UNK func_020139e4();        /* extern */
M2C_UNK func_0202cec0(); /* extern */
M2C_UNK *func_0202cf80();                    /* extern */
extern M2C_UNK data_02097030;
extern M2C_UNK data_020b33cc;

void func_0202cf18(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK *temp_r4;

    temp_r4 = func_0202cf80(arg2);
    func_020138cc(&data_020b33cc, arg1);
    func_020139e4(&data_020b33cc, &data_02097030);
    func_020139e4(&data_020b33cc, temp_r4);
    func_0202cec0(arg0, &data_020b33cc, 0, 0, 0);
}
