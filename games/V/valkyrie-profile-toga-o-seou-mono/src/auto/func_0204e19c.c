#include "m2c.h"

s32 func_02005cac();                         /* extern */
s32 func_02005cc0();                         /* extern */
s32 func_02005e88();       /* extern */
s32 func_02020818();           /* extern */
void *func_0202085c();         /* extern */
M2C_UNK func_02020c8c();        /* extern */
extern M2C_UNK data_0209f7b0;
extern M2C_UNK data_020b8a8c;

s32 func_0204e19c(void) {
    s32 temp_r0;
    void *temp_r0_2;

    M2C_FIELD(&data_020b8a8c, s32 *, 4) = 0x68070101;
    temp_r0                             = func_02020818(func_02005e88(0, 0x19000, 4), 0x19000, 0);
    if (temp_r0 == 0) {
        return 0;
    }
    temp_r0_2 = func_0202085c(temp_r0, 0x20, 4);
    if (temp_r0_2 == NULL) {
        return 0;
    }
    if (temp_r0_2 != NULL) {
        M2C_FIELD(temp_r0_2, M2C_UNK **, 0) = &data_0209f7b0;
        M2C_FIELD(temp_r0_2, s8 *, 0x1C)    = 0;
        M2C_FIELD(temp_r0_2, s32 *, 0x14)   = 0;
        M2C_FIELD(temp_r0_2, s32 *, 0x18)   = (s32) M2C_FIELD(&data_020b8a8c, s32 *, 4);
    }
    M2C_FIELD(&data_020b8a8c, void **, 8) = temp_r0_2;
    func_02020c8c(temp_r0_2 + 4, temp_r0, 4);
    M2C_FIELD(M2C_FIELD(&data_020b8a8c, void **, 8), s32 *, 0x14) = temp_r0;
    M2C_FIELD(&data_020b8a8c, s32 *, 0)                           = func_02005cc0(0);
    M2C_FIELD(&data_020b8a8c, s32 *, 0x10)                        = func_02005cac(0);
    M2C_FIELD(&data_020b8a8c, void **, 0xC)                       = (void *) M2C_FIELD(&data_020b8a8c, void **, 8);
    return 1;
}
