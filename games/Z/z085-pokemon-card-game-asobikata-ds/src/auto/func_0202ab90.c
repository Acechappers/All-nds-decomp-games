#include "m2c.h"

M2C_UNK func_02028f28();                            /* extern */

void func_0202ab90(void *arg0) {
    void **temp_r0;
    void **temp_r0_2;

    func_02028f28();
    temp_r0 = M2C_FIELD(arg0, void ***, 0xD0);
    M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, s16, s16), 0x14)(temp_r0, M2C_FIELD(arg0, s16 *, 0x24),
                                                              M2C_FIELD(arg0, s16 *, 0x26));
    temp_r0_2 = M2C_FIELD(arg0, void ***, 0xD4);
    M2C_FIELD(*temp_r0_2, M2C_UNK(**)(void **, s16, s16), 0x14)(temp_r0_2, M2C_FIELD(arg0, s16 *, 0x24),
                                                                M2C_FIELD(arg0, s16 *, 0x26));
}
