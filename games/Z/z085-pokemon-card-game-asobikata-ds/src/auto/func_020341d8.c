#include "m2c.h"

s32 func_020155fc(M2C_UNK);                         /* extern */
s32 func_0203bd94();                                /* extern */
s32 func_02052af4();                                /* extern */
u16 func_02052dd4(s32, M2C_UNK *, M2C_UNK);         /* extern */
void *func_02068180();                              /* extern */
extern M2C_UNK data_020d9fe8;

void func_020341d8(void *arg0) {
    s32 var_r0;
    void *temp_r2;

    temp_r2 = M2C_FIELD(func_02068180(), void **, 0x34);
    if (temp_r2 != NULL) {
        M2C_FIELD(arg0, s32 *, 0x2B4) = (s32) M2C_FIELD(temp_r2, s32 *, 0x3C);
        M2C_FIELD(arg0, s8 *, 0x470)  = 0;
        M2C_FIELD(arg0, u16 *, 0x45C) = (u16) M2C_FIELD(temp_r2, u16 *, 0xD2);
    } else {
        var_r0 = func_020155fc(0x228);
        if (var_r0 != 0) {
            var_r0 = func_0203bd94();
        }
        M2C_FIELD(arg0, s32 *, 0x2B4) = var_r0;
        M2C_FIELD(arg0, u16 *, 0x45C) = func_02052dd4(func_02052af4(), &data_020d9fe8, 1);
    }
    M2C_FIELD(arg0, s32 *, 4) = 1;
}
