/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK _Z16unkfunc_02121100i();                    /* extern */
s32 func_0202fb2c(M2C_UNK *, M2C_UNK, M2C_UNK *);   /* extern */
extern s32 data_02042afc;
extern s32 data_02042b04;
extern M2C_UNK data_02042da0;
extern M2C_UNK data_02043720;

s32 func_020173a0(M2C_UNK arg0) {
    s32 temp_r0;

    if (data_02042b04 != 5) {
        return 0;
    }
    if ((data_02042afc != 5) && (data_02042afc != 4)) {
        return 0;
    }
    temp_r0 = func_0202fb2c(&data_02043720, arg0, &data_02042da0);
    switch (temp_r0) {                              /* irregular */
        case 5:
            _Z16unkfunc_02121100i();
            return 2;
        default:
            _Z16unkfunc_02121100i();
            return 1;
        case 0:
        case 7:
            return 0;
    }
}
