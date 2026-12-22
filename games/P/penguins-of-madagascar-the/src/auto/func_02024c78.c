#include "m2c.h"

M2C_UNK func_0200a84c(void *);                      /* extern */
M2C_UNK func_0200a858(s32);                         /* extern */
M2C_UNK func_0201bed4(void *);                      /* extern */
M2C_UNK func_02024f64();                            /* extern */
extern M2C_UNK data_02155a9c;

void *func_02024c78(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02155a9c;
    func_02024f64();
    func_0200a858(M2C_FIELD(arg0, s32 *, 0x10));
    func_0201bed4(arg0 + 4);
    func_0200a84c(arg0);
    return arg0;
}
