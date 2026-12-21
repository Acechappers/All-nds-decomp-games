/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0202f454(void *);                      /* extern */
M2C_UNK func_020f6864(void *);                      /* extern */
M2C_UNK func_020f69cc(void *);                      /* extern */
M2C_UNK func_020f6c20(void *);                      /* extern */
extern M2C_UNK data_0214f9c4;
extern M2C_UNK data_0214f9e8;
extern M2C_UNK data_0214fa18;
extern M2C_UNK data_0214fa30;
extern M2C_UNK data_0214fa48;
extern M2C_UNK data_0214fa60;

void *func_020f6f1c(void *arg0) {
    s32 var_r2;
    void *temp_r0;

    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_0214f9c4;
    M2C_FIELD(arg0, M2C_UNK **, 0x14) = &data_0214f9e8;
    func_020f6864(arg0 + 0x18);
    func_020f69cc(arg0 + 0x1C);
    func_020f6c20(arg0 + 0xEC);
    M2C_FIELD(arg0, M2C_UNK **, 0x140) = &data_0214fa60;
    M2C_FIELD(arg0, M2C_UNK **, 0x174) = &data_0214fa48;
    M2C_FIELD(arg0, M2C_UNK **, 0x1AC) = &data_0214fa18;
    M2C_FIELD(arg0, M2C_UNK **, 0x1F0) = &data_0214fa30;
    func_0202f454(arg0 + 0x218);
    var_r2                        = 0;
    M2C_FIELD(arg0, s32 *, 0x238) = 0;
    M2C_FIELD(arg0, s32 *, 0x23C) = 0;
    M2C_FIELD(arg0, s32 *, 4)     = 0;
    do {
        temp_r0 = arg0 + (var_r2 * 4);
        var_r2 += 1;
        M2C_FIELD(temp_r0, s32 *, 8) = 0;
    } while (var_r2 < 2);
    M2C_FIELD(arg0, s32 *, 0x10)  = 0;
    M2C_FIELD(arg0, s32 *, 0x230) = 0;
    M2C_FIELD(arg0, s32 *, 0x234) = 0;
    M2C_FIELD(arg0, s32 *, 0x240) = 0;
    return arg0;
}
