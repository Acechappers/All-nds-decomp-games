/* compiler: dsi/1.1  */
#include "m2c.h"

void func_0216cdfc(void *arg0) {
    void **temp_r0;

    M2C_FIELD(arg0, u8 *, 4) = (u8) (M2C_FIELD(arg0, u8 *, 4) & 0xF7);
    temp_r0                  = M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), void ***, 0xE4);
    if (temp_r0 == NULL) {
        return;
    }
    M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, s32), 0xC)(temp_r0, 0x53746B15);
}
