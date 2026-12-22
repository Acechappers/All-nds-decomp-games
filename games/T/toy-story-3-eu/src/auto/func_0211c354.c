/* compiler: dsi/1.1  */
#include "m2c.h"

M2C_UNK **func_02023554(M2C_UNK);                   /* extern */
M2C_UNK func_020a122c(M2C_UNK **, M2C_UNK *);       /* extern */
M2C_UNK func_021215e0(M2C_UNK **);                  /* extern */
extern M2C_UNK data_021a2154;
extern M2C_UNK data_021a2183;
extern M2C_UNK **data_021b4548;

void func_0211c354(void) {
    M2C_UNK **temp_r0;

    temp_r0 = func_02023554(0x7C);
    if (temp_r0 != NULL) {
        func_020a122c(temp_r0, &data_021a2183);
        M2C_FIELD(temp_r0, M2C_UNK **, 0) = &data_021a2154;
        M2C_FIELD(temp_r0, s32 *, 0x70)   = -1;
    }
    data_021b4548 = temp_r0;
    func_021215e0(temp_r0);
    M2C_FIELD(*data_021b4548, M2C_UNK(**)(M2C_UNK **, s32), 0xC)(data_021b4548, 0x2170BB9E);
}
