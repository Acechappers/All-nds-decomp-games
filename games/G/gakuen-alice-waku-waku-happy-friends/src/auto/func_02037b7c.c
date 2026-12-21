#include "m2c.h"

M2C_UNK func_0200634c(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK func_020087dc(M2C_UNK *, M2C_UNK, s32);     /* extern */
M2C_UNK func_0200b6a8(void *, M2C_UNK *, s32);      /* extern */
M2C_UNK func_02037df4(M2C_UNK, M2C_UNK *);          /* extern */
M2C_UNK func_02037e64();                            /* extern */
M2C_UNK *func_02062e10(s32);                        /* extern */
void *func_02063250(M2C_UNK *, M2C_UNK);            /* extern */
M2C_UNK func_020632f0(void *);                      /* extern */
extern M2C_UNK data_0213dc98;

s32 func_02037b7c(M2C_UNK arg0, M2C_UNK arg1) {
    u8 sp0[64];
    M2C_UNK *temp_r0_2;
    s32 temp_r7;
    s32 var_r5;
    void *temp_r0;

    var_r5 = 0;
    func_02037e64();
    func_020087dc(sp0, 0, 0x40);
    func_0200634c(sp0, &data_0213dc98, arg1);
    temp_r0 = func_02063250(sp0, 0);
    if (temp_r0 != NULL) {
        temp_r7   = M2C_FIELD(temp_r0, s32 *, 0x30) - M2C_FIELD(temp_r0, s32 *, 0x2C);
        temp_r0_2 = func_02062e10(temp_r7);
        func_020087dc(temp_r0_2, 0, temp_r7);
        func_0200b6a8(temp_r0 + 8, temp_r0_2, temp_r7);
        func_020632f0(temp_r0);
        func_02037df4(arg0, temp_r0_2);
        var_r5 = 1;
    }
    return var_r5;
}
