/* compiler: dsi/1.1  */
#include "m2c.h"

M2C_UNK func_02023864(void *);                      /* extern */
M2C_UNK func_021228cc();                            /* extern */
extern M2C_UNK data_0219d9a0;

void *func_02075740(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0219d9a0;
    if (M2C_FIELD(arg0, s32 *, 0xC) != 0) {
        func_021228cc();
    }
    func_02023864(arg0);
    return arg0;
}
