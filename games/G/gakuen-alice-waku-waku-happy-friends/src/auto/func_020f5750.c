#include "m2c.h"

s32 func_020581c4(s32, M2C_UNK *);                  /* extern */
M2C_UNK func_02058450(s32, M2C_UNK *);              /* extern */
M2C_UNK func_02058670(s32, M2C_UNK);                /* extern */
M2C_UNK func_0205869c(s32, M2C_UNK, M2C_UNK);       /* extern */
s32 func_02062d74(M2C_UNK);                         /* extern */
extern M2C_UNK data_0214f7e8;
extern M2C_UNK data_0214f7f4;
extern M2C_UNK data_0214f800;
extern M2C_UNK data_0214f818;

void func_020f5750(void *arg0) {
    s32 var_r0;
    s32 var_r0_2;

    var_r0 = func_02062d74(8);
    if (var_r0 != 0) {
        var_r0 = func_020581c4(var_r0, &data_0214f800);
    }
    M2C_FIELD(arg0, s32 *, 0) = var_r0;
    func_02058450(var_r0, &data_0214f7e8);
    func_0205869c(M2C_FIELD(arg0, s32 *, 0), 0, 0);
    func_02058670(M2C_FIELD(arg0, s32 *, 0), 3);
    var_r0_2 = func_02062d74(8);
    if (var_r0_2 != 0) {
        var_r0_2 = func_020581c4(var_r0_2, &data_0214f818);
    }
    M2C_FIELD(arg0, s32 *, 4) = var_r0_2;
    func_02058450(var_r0_2, &data_0214f7f4);
    func_0205869c(M2C_FIELD(arg0, s32 *, 4), 0, 0);
    func_02058670(M2C_FIELD(arg0, s32 *, 4), 3);
}
