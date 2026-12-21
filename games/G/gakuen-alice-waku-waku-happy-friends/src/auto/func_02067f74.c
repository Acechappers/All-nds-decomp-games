#include "m2c.h"

M2C_UNK func_02062d8c();                            /* extern */
M2C_UNK func_02068240(s32);                         /* extern */
extern M2C_UNK data_02149f0c;

void *func_02067f74(void *arg0) {
    func_02068240(M2C_FIELD(arg0, s32 *, 4));
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02149f0c;
    if (M2C_FIELD(arg0, s32 *, 4) != 0) {
        func_02062d8c();
        M2C_FIELD(arg0, s32 *, 4) = 0;
    }
    return arg0;
}
