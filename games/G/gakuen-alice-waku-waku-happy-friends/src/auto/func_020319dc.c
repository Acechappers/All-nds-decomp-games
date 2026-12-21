#include "m2c.h"

s32 func_0202b65c(s32);                             /* extern */
M2C_UNK func_0202c6b4(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_02031a8c(void *);                      /* extern */
s32 func_020379d4(s32, M2C_UNK);                    /* extern */
s32 func_02037b7c(s32, M2C_UNK *);                  /* extern */
M2C_UNK func_02037ccc(s32);                         /* extern */
M2C_UNK func_02055a40(void *, s32);                 /* extern */
s32 func_02062d74(M2C_UNK);                         /* extern */
extern M2C_UNK data_0213dbc8;

void func_020319dc(void *arg0) {
    s32 var_r0;

    func_0202c6b4(func_0202b65c(arg0 + 0x1C), 0x42, 5);
    if (M2C_FIELD(arg0, s32 *, 0x24) == 0) {
        var_r0 = func_02062d74(0x230);
        if (var_r0 != 0) {
            var_r0 = func_020379d4(var_r0, 0x1D);
        }
        M2C_FIELD(arg0, s32 *, 0x24) = var_r0;
    }
    if (func_02037b7c(M2C_FIELD(arg0, s32 *, 0x24), &data_0213dbc8) != 0) {
        func_02055a40(arg0, M2C_FIELD(arg0, s32 *, 0x24));
        func_02037ccc(M2C_FIELD(arg0, s32 *, 0x24));
    }
    func_02031a8c(arg0);
}
