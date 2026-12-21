#include "m2c.h"

void *func_02026a98();                              /* extern */
M2C_UNK func_0202ae08(u8);                          /* extern */
s32 func_02033044(M2C_UNK);                         /* extern */
M2C_UNK func_02033190(s32, M2C_UNK);                /* extern */
M2C_UNK func_020335f8(s32, void *);                 /* extern */
s32 func_02034110();                                /* extern */
void *func_0203528c();                              /* extern */
M2C_UNK func_0203aef8(s32);                         /* extern */

void func_02026be4(M2C_UNK arg0) {
    s32 temp_r5;
    void *temp_r4;

    M2C_FIELD(func_0203528c(), M2C_UNK(**)(M2C_UNK), 4)(arg0);
    temp_r5 = func_02033044(arg0);
    temp_r4 = func_02026a98();
    func_0203aef8(temp_r5);
    func_020335f8(func_02034110(), temp_r4);
    func_0202ae08(M2C_FIELD(temp_r4, u8 *, 0x24));
    M2C_FIELD(temp_r4, u8 *, 0x24) = 0xFFU;
    func_02033190(temp_r5, 0);
}
