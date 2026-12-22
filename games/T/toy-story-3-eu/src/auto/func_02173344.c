/* compiler: dsi/1.1  */
#include "m2c.h"

M2C_UNK func_0200b30c(s32, M2C_UNK, M2C_UNK, M2C_UNK *); /* extern */
M2C_UNK func_02023864(void *);                      /* extern */
M2C_UNK func_020a161c(void *);                      /* extern */
extern M2C_UNK data_021a8bb0;
extern M2C_UNK func_021738fc;

void *func_02173344(void *arg0) {
    s32 temp_r0;

    temp_r0                        = M2C_FIELD(arg0, s32 *, 0x74);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021a8bb0;
    if (temp_r0 != 0) {
        func_0200b30c(temp_r0, 0x34, 8, &func_021738fc);
    }
    M2C_FIELD(arg0, s32 *, 0x74) = 0;
    M2C_FIELD(arg0, s32 *, 0x78) = 0;
    func_020a161c(arg0);
    func_02023864(arg0);
    return arg0;
}
