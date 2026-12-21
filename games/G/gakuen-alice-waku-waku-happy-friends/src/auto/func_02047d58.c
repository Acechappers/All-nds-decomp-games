#include "m2c.h"

M2C_UNK func_0202b400(void *);                      /* extern */
M2C_UNK func_02062d8c(void *);                      /* extern */
M2C_UNK func_02062d98(s32);                         /* extern */
extern M2C_UNK data_0213dff0;

void *func_02047d58(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0213dff0;
    func_02062d8c(M2C_FIELD(arg0, void **, 4));
    M2C_FIELD(arg0, void **, 4) = NULL;
    func_02062d98(M2C_FIELD(arg0, s32 *, 8));
    M2C_FIELD(arg0, s32 *, 8) = 0;
    func_0202b400(arg0);
    func_02062d8c(arg0);
    return arg0;
}
