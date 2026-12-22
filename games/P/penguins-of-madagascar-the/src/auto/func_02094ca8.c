/* compiler: dsi/1.1  */
#include "m2c.h"

M2C_UNK func_02094c10(s32, void *);                 /* extern */
s32 func_0211d5bc(s32, void *, void *);             /* extern */
s32 func_0211db90(s32, void *, void *, M2C_UNK *, void *); /* extern */
M2C_UNK func_0212b774(M2C_UNK, s32, s32);           /* extern */
extern void *data_0218846c;
extern M2C_UNK func_02094c9c;

s32 func_02094ca8(void *arg0) {
    s32 temp_r0;
    s32 var_r0;
    s32 var_r4;
    void *temp_r1;

    func_0212b774(0, arg0 + 0x48, 0xC0C);
    M2C_FIELD(arg0, s16 *, 0xC54) = 0x100;
    M2C_FIELD(arg0, s16 *, 0xC56) = 0xC0;
    M2C_FIELD(arg0, s32 *, 0xC58) = (s32) M2C_FIELD(arg0, s32 *, 0x3C);
    if (M2C_FIELD(data_0218846c, u8 *, 0x2C) != 0) {
        temp_r1 = arg0 + 0x48;
        var_r4  = func_0211db90(M2C_FIELD(arg0, s32 *, 0x44), temp_r1, arg0 + 0xC54, &func_02094c9c, temp_r1);
    } else {
        temp_r0 = func_0211d5bc(M2C_FIELD(arg0, s32 *, 0x44), arg0 + 0x48, arg0 + 0xC54);
        var_r4  = temp_r0;
        func_02094c10(temp_r0, arg0 + 0x48);
    }
    var_r0 = 1;
    if (var_r4 == 0) {
        var_r0 = 0;
    }
    return var_r0;
}
