#include "m2c.h"

M2C_UNK func_0202b400(void *);                      /* extern */
M2C_UNK func_02055a60();                            /* extern */
M2C_UNK func_02062d8c(void *);                      /* extern */
extern M2C_UNK data_0213db88;
extern M2C_UNK data_0213db9c;

void *func_02031938(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_0213db88;
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &data_0213db9c;
    if (M2C_FIELD(arg0, s32 *, 0x24) != 0) {
        func_02055a60();
    }
    func_0202b400(arg0 + 0x1C);
    func_02062d8c(arg0);
    return arg0;
}
