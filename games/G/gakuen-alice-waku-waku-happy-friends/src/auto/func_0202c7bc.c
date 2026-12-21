#include "m2c.h"

M2C_UNK func_020087dc(s32, M2C_UNK, s32);           /* extern */
s32 func_0202c694();                                /* extern */
M2C_UNK func_0202c6b4(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_0202c78c(M2C_UNK);                     /* extern */
extern M2C_UNK data_02158634;

void func_0202c7bc(M2C_UNK arg0) {
    func_020087dc(M2C_FIELD(&data_02158634, s32 *, 4), 0, func_0202c694());
    func_0202c78c(arg0);
    func_0202c6b4(arg0, 1, 0);
    func_0202c6b4(arg0, 2, 4);
}
