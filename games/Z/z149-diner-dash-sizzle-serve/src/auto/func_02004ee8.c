#include "m2c.h"

M2C_UNK func_0201b8d4(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
extern M2C_UNK data_020b0e54;

void func_02004ee8(void) {
    func_0201b8d4(1, 1, 1);
    if (M2C_FIELD(&data_020b0e54, s8 **, 0x18) != NULL) {
        *M2C_FIELD(&data_020b0e54, s8 **, 0x18) = 1;
    }
    M2C_FIELD(&data_020b0e54, s8 **, 0x18) = NULL;
}
