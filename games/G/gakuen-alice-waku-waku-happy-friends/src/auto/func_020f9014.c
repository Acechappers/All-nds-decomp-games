#include "m2c.h"

s32 func_020581c4(s32, M2C_UNK *);                  /* extern */
M2C_UNK func_02058450(s32, M2C_UNK *);              /* extern */
M2C_UNK func_02058670(s32, M2C_UNK);                /* extern */
M2C_UNK func_0205869c(s32, M2C_UNK, M2C_UNK);       /* extern */
s32 func_02062d74(M2C_UNK);                         /* extern */
extern M2C_UNK data_0214fd4c;
extern M2C_UNK data_0214fd58;
extern M2C_UNK data_0214fd64;
extern M2C_UNK data_0214fd70;
extern M2C_UNK data_0214fd7c;
extern M2C_UNK data_0214fd88;
extern M2C_UNK data_0214fda0;
extern M2C_UNK data_0214fdb8;
extern M2C_UNK data_0214fdd0;
extern M2C_UNK data_0214fde8;

void func_020f9014(void *arg0) {
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r0_4;
    s32 var_r0_5;

    var_r0 = func_02062d74(8);
    if (var_r0 != 0) {
        var_r0 = func_020581c4(var_r0, &data_0214fd88);
    }
    M2C_FIELD(arg0, s32 *, 0) = var_r0;
    func_02058450(var_r0, &data_0214fd4c);
    func_0205869c(M2C_FIELD(arg0, s32 *, 0), 0, 0);
    func_02058670(M2C_FIELD(arg0, s32 *, 0), 3);
    var_r0_2 = func_02062d74(8);
    if (var_r0_2 != 0) {
        var_r0_2 = func_020581c4(var_r0_2, &data_0214fda0);
    }
    M2C_FIELD(arg0, s32 *, 8) = var_r0_2;
    func_02058450(var_r0_2, &data_0214fd58);
    func_0205869c(M2C_FIELD(arg0, s32 *, 8), 0, 0);
    func_02058670(M2C_FIELD(arg0, s32 *, 8), 0);
    var_r0_3 = func_02062d74(8);
    if (var_r0_3 != 0) {
        var_r0_3 = func_020581c4(var_r0_3, &data_0214fdb8);
    }
    M2C_FIELD(arg0, s32 *, 4) = var_r0_3;
    func_02058450(var_r0_3, &data_0214fd64);
    func_0205869c(M2C_FIELD(arg0, s32 *, 4), 0, 0);
    func_02058670(M2C_FIELD(arg0, s32 *, 4), 3);
    var_r0_4 = func_02062d74(8);
    if (var_r0_4 != 0) {
        var_r0_4 = func_020581c4(var_r0_4, &data_0214fdd0);
    }
    M2C_FIELD(arg0, s32 *, 0x10) = var_r0_4;
    func_02058450(var_r0_4, &data_0214fd70);
    func_0205869c(M2C_FIELD(arg0, s32 *, 0x10), 0, 0);
    func_02058670(M2C_FIELD(arg0, s32 *, 0x10), 2);
    var_r0_5 = func_02062d74(8);
    if (var_r0_5 != 0) {
        var_r0_5 = func_020581c4(var_r0_5, &data_0214fde8);
    }
    M2C_FIELD(arg0, s32 *, 0xC) = var_r0_5;
    func_02058450(var_r0_5, &data_0214fd7c);
    func_0205869c(M2C_FIELD(arg0, s32 *, 0xC), 0, 0);
    func_02058670(M2C_FIELD(arg0, s32 *, 0xC), 1);
}
