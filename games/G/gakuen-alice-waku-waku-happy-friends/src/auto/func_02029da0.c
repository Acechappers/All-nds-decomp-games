#include "m2c.h"

M2C_UNK func_02062d8c(void *);                      /* extern */
M2C_UNK func_02062d98(s32);                         /* extern */
extern M2C_UNK data_0213d610;

void *func_02029da0(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0213d610;
    func_02062d98(M2C_FIELD(arg0, s32 *, 0x1C));
    func_02062d8c(arg0);
    return arg0;
}
