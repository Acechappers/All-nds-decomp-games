/* compiler: dsi/1.1  */
#include "m2c.h"

void *func_0200a7ec(M2C_UNK, M2C_UNK);              /* extern */
extern M2C_UNK data_021612cc;
extern void *data_02188174;
extern s32 data_021884e0;

s32 func_0209e898(s32 arg0) {
    void *temp_r0;

    temp_r0 = func_0200a7ec(0x14, 0);
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, s32 *, 4)      = 0;
        M2C_FIELD(temp_r0, s32 *, 8)      = 0;
        M2C_FIELD(temp_r0, s32 *, 0xC)    = 0;
        M2C_FIELD(temp_r0, s32 *, 0x10)   = 0;
        M2C_FIELD(temp_r0, M2C_UNK **, 0) = &data_021612cc;
    }
    data_02188174 = temp_r0;
    data_021884e0 = 1;
    return arg0;
}
