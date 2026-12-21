#include "m2c.h"

s32 func_02032544(s32);                             /* extern */
s8 func_02032580();                                 /* extern */
s32 func_0203a2f4();                                /* extern */
extern M2C_UNK data_020d630c;

void func_02032b2c(void *arg0) {
    s32 temp_r0;

    M2C_FIELD(arg0, s32 *, 0)    = func_0203a2f4();
    temp_r0                      = func_02032544(M2C_FIELD(&data_020d630c, s32 *, 0x14C));
    M2C_FIELD(arg0, s32 *, 0x24) = temp_r0;
    M2C_FIELD(arg0, s32 *, 0x28) = temp_r0;
    M2C_FIELD(arg0, s8 *, 9)     = (s8) (M2C_FIELD(&data_020d630c, s32 *, 0x110) - M2C_FIELD(&data_020d630c, s32 *, 0x114));
    M2C_FIELD(arg0, s8 *, 0x2C)  = func_02032580();
    M2C_FIELD(arg0, s8 *, 0xB)   = (s8) M2C_FIELD(&data_020d630c, s32 *, 0x14C);
}
