/* compiler: dsi/1.1  */
#include "m2c.h"

M2C_UNK func_0205c460(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_02114f00(void *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */

void func_0205bc50(void *arg0, M2C_UNK arg1) {
    void *temp_ip;

    temp_ip                      = M2C_FIELD(arg0, void **, 0x14);
    M2C_FIELD(arg0, s32 *, 0xA0) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 0xFA0;
    if (temp_ip != NULL) {
        M2C_FIELD(temp_ip, s32 *, 0x2B0) = (s32) (M2C_FIELD(temp_ip, s32 *, 0x2B0) | 0x20000);
        func_02114f00(M2C_FIELD(arg0, void **, 0x14), 0x1C, 0, 0);
    }
    func_0205c460(arg0, arg1, 0);
}
