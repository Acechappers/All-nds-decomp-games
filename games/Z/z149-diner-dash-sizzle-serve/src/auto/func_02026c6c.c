#include "m2c.h"

void *func_02026a98();                              /* extern */
M2C_UNK func_02026be4();                            /* extern */
M2C_UNK func_0202cc14(s32);                         /* extern */
M2C_UNK func_0202f520(s32, M2C_UNK);                /* extern */
M2C_UNK func_0202fb28(s32, M2C_UNK);                /* extern */
M2C_UNK func_02033018(M2C_UNK);                     /* extern */
s32 func_02033044();                                /* extern */
M2C_UNK func_02035a30(M2C_UNK);                     /* extern */

void func_02026c6c(M2C_UNK arg0) {
    void *temp_r0;

    temp_r0 = func_02026a98();
    func_0202fb28(M2C_FIELD(temp_r0, s32 *, 0x1C), arg0);
    func_0202cc14(M2C_FIELD(temp_r0, s32 *, 0x20));
    func_0202f520(func_02033044(), 1);
    func_02033018(arg0);
    func_02026be4();
    func_02035a30(0x21);
}
