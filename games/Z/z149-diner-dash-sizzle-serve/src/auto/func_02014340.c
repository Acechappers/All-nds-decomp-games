#include "m2c.h"

M2C_UNK func_020143b0(M2C_UNK);                     /* extern */
M2C_UNK func_02015b98();                            /* extern */
M2C_UNK func_0203fa68();                            /* extern */
M2C_UNK func_02043628();                            /* extern */
M2C_UNK func_02043fa4();                            /* extern */
M2C_UNK func_020449d4();                            /* extern */
M2C_UNK func_02044a70();                            /* extern */
M2C_UNK func_0204884c(M2C_UNK);                     /* extern */
M2C_UNK func_0204b5ac();                            /* extern */
M2C_UNK func_0204c178(M2C_UNK *);                   /* extern */
extern M2C_UNK func_02014338;

void func_02014340(void) {
    func_02043fa4();
    func_0204b5ac();
    func_0204c178(&func_02014338);
    func_02015b98();
    func_0203fa68();
    func_0204884c(3);
    *(u16 *) 0x04000304 = (*(u16 *) 0x04000304 & 0xFFFFFDF1) | 0x20E;
    func_020449d4();
    func_02044a70();
    func_02043628();
    func_020143b0(1);
}
