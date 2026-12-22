/* compiler: dsi/1.1  */
#include "m2c.h"

M2C_UNK func_02023810();                            /* extern */
M2C_UNK func_02023864(void *);                      /* extern */
M2C_UNK func_020a161c(void *);                      /* extern */
extern M2C_UNK data_0219db40;

void *func_0207bb2c(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0219db40;
    if (M2C_FIELD(arg0, s32 *, 0x84) != 0) {
        func_02023810();
    }
    if (M2C_FIELD(arg0, s32 *, 0x88) != 0) {
        func_02023810();
    }
    func_020a161c(arg0);
    func_02023864(arg0);
    return arg0;
}
