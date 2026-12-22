/* compiler: dsi/1.1  */
#include "m2c.h"

M2C_UNK func_02055c0c();                            /* extern */
M2C_UNK func_0212d678(M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK *, s32, s32); /* extern */
M2C_UNK func_0212d968(M2C_UNK *);                   /* extern */
M2C_UNK func_0212dddc(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK func_0212df38(M2C_UNK *);                   /* extern */
extern M2C_UNK data_0218882c;
extern M2C_UNK data_02188844;
extern M2C_UNK data_02188864;
extern M2C_UNK data_0218888c;
extern M2C_UNK data_02fe0d28;
extern M2C_UNK func_020a7ec8;

s32 func_020a7cb4(s32 arg0) {
    func_02055c0c();
    func_0212df38(&data_0218882c);
    func_0212dddc(&data_02188844, &data_02188864, 0xA);
    func_0212d678(&data_0218888c, &func_020a7ec8, 0, &data_02fe0d28, 0x600, 0xA);
    func_0212d968(&data_0218888c);
    return arg0;
}
