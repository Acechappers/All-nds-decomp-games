#include "m2c.h"

M2C_UNK func_02004780();                            /* extern */
M2C_UNK func_0201b8d4(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_020207a4();                            /* extern */
extern void *data_020b0e20;

void func_02004b10(void) {
    func_0201b8d4(1, 1, 1);
    func_020207a4();
    if (data_020b0e20 != NULL) {
        M2C_FIELD(data_020b0e20, s8 *, 0x2878) = 1;
    }
    data_020b0e20 = NULL;
    func_02004780();
}
