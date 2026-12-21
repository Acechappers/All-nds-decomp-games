#include "m2c.h"

M2C_UNK func_0202f850(u16, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
void *func_02067934(M2C_UNK);                       /* extern */
void *func_02067948(M2C_UNK);                       /* extern */
extern M2C_UNK data_02113602;

void func_020554c4(void) {
    u16 temp_r4;
    u16 temp_r4_2;
    u16 temp_r5;

    temp_r4   = M2C_FIELD(func_02067934(0), u16 *, 8);
    temp_r5   = M2C_FIELD(func_02067948(0), u16 *, 8);
    temp_r4_2 = M2C_FIELD(&data_02113602, u16 *, 8);
    func_0202f850(temp_r4, 0, 0, 1);
    func_0202f850(temp_r5, 0, 1, 1);
    func_0202f850(temp_r4_2, 0, 2, 1);
    func_0202f850(temp_r4_2, 1, 3, 1);
}
