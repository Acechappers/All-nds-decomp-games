#include "m2c.h"

M2C_UNK func_0201a29c(void *);                      /* extern */
M2C_UNK func_0201a438(s32);                         /* extern */
M2C_UNK func_0201a4a8(void *, void *);              /* extern */
M2C_UNK func_0201e740();                            /* extern */
extern M2C_UNK data_021554ec;

void *func_0201aa18(void *arg0) {
    func_0201e740();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021554ec;
    func_0201a438(arg0 + 0x1AC);
    func_0201a29c(arg0 + 0x670);
    M2C_FIELD(arg0, s32 *, 0x690) = 0x1000;
    func_0201a4a8(arg0 + 0x1AC, arg0);
    return arg0;
}
