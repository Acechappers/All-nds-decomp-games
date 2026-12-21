#include "m2c.h"

M2C_UNK func_02032240(M2C_UNK *);                   /* extern */
extern M2C_UNK data_020ae8c0;
extern M2C_UNK data_020aeb80;

s32 func_02032220(void) {
    func_02032240(&data_020aeb80);
    return M2C_FIELD(&data_020ae8c0, s32 *, 0x2C0);
}
