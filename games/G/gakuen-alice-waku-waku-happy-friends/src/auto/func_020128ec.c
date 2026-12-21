/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02006630(void *);                      /* extern */
M2C_UNK func_02006878(void *, M2C_UNK *, void *, M2C_UNK *, s32, s32); /* extern */
s32 func_02007e20();                                /* extern */
M2C_UNK func_02007e34(s32);                         /* extern */
M2C_UNK func_020128d8(M2C_UNK *);                   /* extern */
extern void *data_021543a8;
extern M2C_UNK data_021543ac;
extern M2C_UNK data_021547d0;
extern M2C_UNK func_020127ec;

void func_020128ec(void *arg0) {
    s32 temp_r4;

    temp_r4 = func_02007e20();
    if (data_021543a8 == NULL) {
        data_021543a8 = arg0;
        func_020128d8(arg0 + 0xC4);
        func_020128d8(&data_021543ac);
        M2C_FIELD(arg0, s32 *, 0xC0) = 0;
        func_02006878(arg0, &func_020127ec, arg0, &data_021547d0, 0x400, 0x14);
        func_02006630(arg0);
    }
    func_02007e34(temp_r4);
}
