#include "m2c.h"

s32 func_02027668(M2C_UNK *);                       /* extern */
s32 *func_0202776c(M2C_UNK *, s32);                 /* extern */
M2C_UNK func_020277d4(M2C_UNK *);                   /* extern */
s32 func_02027804(M2C_UNK *);                       /* extern */
s32 *func_02027908(M2C_UNK *, s32);                 /* extern */
M2C_UNK func_02027970(M2C_UNK *);                   /* extern */
M2C_UNK func_02062d8c(s32);                         /* extern */
extern M2C_UNK data_0213d570;
extern s32 data_021585e4;
extern M2C_UNK data_02158600;
extern M2C_UNK data_02158610;

M2C_UNK **func_0202749c(M2C_UNK **arg0) {
    s32 temp_r1;
    s32 var_r6;
    s32 var_r6_2;

    *arg0         = &data_0213d570;
    temp_r1       = data_021585e4 - 1;
    data_021585e4 = temp_r1;
    if (temp_r1 == 0) {
        var_r6 = 0;
        if (func_02027804(&data_02158600) > 0) {
            do {
                func_02062d8c(*func_02027908(&data_02158600, var_r6));
                var_r6 += 1;
            } while (var_r6 < func_02027804(&data_02158600));
        }
        var_r6_2 = 0;
        if (func_02027668(&data_02158610) > 0) {
            do {
                func_02062d8c(*func_0202776c(&data_02158610, var_r6_2));
                var_r6_2 += 1;
            } while (var_r6_2 < func_02027668(&data_02158610));
        }
        func_02027970(&data_02158600);
        func_020277d4(&data_02158610);
    }
    return arg0;
}
