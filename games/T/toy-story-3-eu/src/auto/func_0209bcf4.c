/* compiler: dsi/1.1  */
#include "m2c.h"

M2C_UNK func_0209c290();                            /* extern */
extern M2C_UNK data_0219e1f4;

void *func_0209bcf4(void *arg0) {
    func_0209c290();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0219e1f4;
    M2C_FIELD(arg0, s32 *, 0x134)  = (s32) (M2C_FIELD(arg0, s32 *, 0x134) & ~2);
    return arg0;
}
