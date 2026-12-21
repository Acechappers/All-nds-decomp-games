/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_0200c104(M2C_UNK *, M2C_UNK *, u16);   /* extern */
s32 func_020937f4(M2C_UNK *, u16, M2C_UNK *);       /* extern */
s32 func_0209420c();                                /* extern */
u32 func_020943bc();                                /* extern */
extern u16 data_020dbe5c;
extern u16 data_020dbe60;
extern u16 data_020dbe64;
extern M2C_UNK data_020dbe80;
extern M2C_UNK data_020dc280;
extern M2C_UNK func_0206fa4c;

void func_0206f87c(void) {
    s32 temp_r0;
    s32 var_r0;

    if (data_020dbe5c == 0) {
        return;
    }
    if (data_020dbe64 == 0) {
        return;
    }
    temp_r0 = func_0209420c();
    if ((temp_r0 == 0) || (temp_r0 == 4) || (temp_r0 == 2)) {
        if (func_020943bc() > 1U) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
    } else {
        var_r0 = 1;
    }
    if (var_r0 == 0) {
        return;
    }
    data_020dbe5c = 0;
    func_0200c104(&data_020dbe80, &data_020dc280, data_020dbe64);
    data_020dbe60 = data_020dbe64;
    if (func_020937f4(&data_020dc280, data_020dbe60, &func_0206fa4c) == 0) {
        data_020dbe5c = 1;
    }
    data_020dbe64 = 0;
}
