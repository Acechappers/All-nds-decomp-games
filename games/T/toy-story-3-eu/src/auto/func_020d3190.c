/* compiler: dsi/1.1  */
#include "m2c.h"

M2C_UNK func_020a02ec(M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK func_020a04cc();                            /* extern */
M2C_UNK func_020a1750(s32);                         /* extern */
M2C_UNK func_020c05b0();                            /* extern */
M2C_UNK func_020c2e08(M2C_UNK);                     /* extern */
M2C_UNK func_020c2e18(M2C_UNK);                     /* extern */
M2C_UNK func_020cf0f0();                            /* extern */
M2C_UNK func_020dc37c(s32);                         /* extern */
M2C_UNK func_021228cc();                            /* extern */
M2C_UNK func_0212c898(M2C_UNK);                     /* extern */
extern s32 data_021a25d4;
extern s32 data_021add1c;
extern u8 data_021b2804;
extern M2C_UNK data_021bdb7c;
extern M2C_UNK func_020d2578;

void func_020d3190(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x184) != 0) {
        func_021228cc();
    }
    func_020a1750(M2C_FIELD(arg0, s32 *, 0x194));
    func_020a04cc();
    func_0212c898(0);
    func_020a02ec(-0x04000001, &func_020d2578, 1);
    if (data_021b2804 != 0) {
        func_020a04cc();
        data_021add1c = 0;
        func_020dc37c(0x2E308698);
    }
    func_020c2e08(1);
    func_020c2e18(1);
    func_020cf0f0();
    func_020c05b0();
    data_021a25d4                           = 1;
    M2C_FIELD(&data_021bdb7c, s32 *, 0x980) = 0;
}
