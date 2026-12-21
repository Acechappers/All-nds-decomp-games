#include "m2c.h"

M2C_UNK func_0202b400(void *);                      /* extern */
M2C_UNK func_02062d8c(s32);                         /* extern */
M2C_UNK func_02062d98(s32);                         /* extern */
extern M2C_UNK data_0213dff0;

void *func_02047d14(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0213dff0;
    func_02062d8c(M2C_FIELD(arg0, s32 *, 4));
    M2C_FIELD(arg0, s32 *, 4) = 0;
    func_02062d98(M2C_FIELD(arg0, s32 *, 8));
    M2C_FIELD(arg0, s32 *, 8) = 0;
    func_0202b400(arg0);
    return arg0;
}
