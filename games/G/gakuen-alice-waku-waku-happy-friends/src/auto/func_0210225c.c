#include "m2c.h"

s32 func_020581c4(s32, M2C_UNK *);                  /* extern */
M2C_UNK func_02058450(s32, M2C_UNK *);              /* extern */
M2C_UNK func_02058670(s32, M2C_UNK);                /* extern */
M2C_UNK func_0205869c(s32, M2C_UNK, M2C_UNK);       /* extern */
s32 func_02062d74(M2C_UNK);                         /* extern */
extern M2C_UNK data_0215055c;
extern M2C_UNK data_02150568;
extern M2C_UNK data_02150574;
extern M2C_UNK data_0215058c;

void func_0210225c(void *arg0) {
    s32 var_r0;
    s32 var_r0_2;

    var_r0 = func_02062d74(8);
    if (var_r0 != 0) {
        var_r0 = func_020581c4(var_r0, &data_02150574);
    }
    M2C_FIELD(arg0, s32 *, 0xC) = var_r0;
    func_02058450(var_r0, &data_0215055c);
    func_0205869c(M2C_FIELD(arg0, s32 *, 0xC), 0, 0);
    func_02058670(M2C_FIELD(arg0, s32 *, 0xC), 3);
    var_r0_2 = func_02062d74(8);
    if (var_r0_2 != 0) {
        var_r0_2 = func_020581c4(var_r0_2, &data_0215058c);
    }
    M2C_FIELD(arg0, s32 *, 0x10) = var_r0_2;
    func_02058450(var_r0_2, &data_02150568);
    func_0205869c(M2C_FIELD(arg0, s32 *, 0x10), 0, 0);
    func_02058670(M2C_FIELD(arg0, s32 *, 0x10), 3);
}
