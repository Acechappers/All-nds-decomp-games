#include "m2c.h"

M2C_UNK func_02022004();                            /* extern */
M2C_UNK func_02022114(void *, void **);             /* extern */
M2C_UNK func_02022174(s32);                         /* extern */
extern M2C_UNK data_021559cc;
extern M2C_UNK data_0215b754;

void *func_02079490(void *arg0) {
    void *sp0;

    func_02022004();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0215b754;
    func_02022174(arg0 + 0x5C);
    M2C_FIELD(arg0, M2C_UNK **, 0x5C) = &data_021559cc;
    sp0                               = arg0 + 0x5C;
    func_02022114(arg0, &sp0);
    return arg0;
}
