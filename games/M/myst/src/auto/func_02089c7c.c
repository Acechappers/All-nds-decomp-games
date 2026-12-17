#include "m2c.h"

M2C_UNK func_02085b04(s16);                         /* extern */
M2C_UNK _Z19SetInterruptHandlerjPKv(M2C_UNK, M2C_UNK *);          /* extern */
M2C_UNK _Z24EnableSpecificInterruptsj(M2C_UNK);                     /* extern */
extern M2C_UNK func_02089cbc;

void func_02089c7c(void *arg0) {
    _Z19SetInterruptHandlerjPKv(4, &func_02089cbc);
    func_02085b04(M2C_FIELD(arg0, s16 *, 0x10));
    *(u16 *) 0x04000004 |= 0x20;
    _Z24EnableSpecificInterruptsj(4);
}
