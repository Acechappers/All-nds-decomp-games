#include "m2c.h"

M2C_UNK func_02042284(M2C_UNK *, void *);           /* extern */
M2C_UNK func_0204b2f4(M2C_UNK *, void *);           /* extern */
M2C_UNK func_0204b344(void *);                      /* extern */
extern M2C_UNK data_0218755c;

void func_0204b494(void *arg0, s8 arg1) {
    M2C_UNK *temp_r4;

    temp_r4 = M2C_FIELD(arg0, M2C_UNK **, 4);
    if (temp_r4 != NULL) {
        func_02042284(temp_r4, arg0);
        M2C_FIELD(arg0, M2C_UNK **, 4) = NULL;
    }
    func_02042284(&data_0218755c, arg0);
    M2C_FIELD(arg0, s8 *, 0x39) = arg1;
    if (temp_r4 != NULL) {
        func_0204b2f4(temp_r4, arg0);
    }
    func_0204b344(arg0);
}
