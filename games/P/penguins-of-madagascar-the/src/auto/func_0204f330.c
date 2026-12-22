#include "m2c.h"

M2C_UNK func_0200a84c(void *);                      /* extern */
M2C_UNK func_0200a858(s32);                         /* extern */
M2C_UNK func_0204f464();                            /* extern */
extern M2C_UNK data_021570b8;

void *func_0204f330(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021570b8;
    func_0204f464();
    func_0200a858(M2C_FIELD(arg0, s32 *, 8));
    func_0200a84c(arg0);
    return arg0;
}
