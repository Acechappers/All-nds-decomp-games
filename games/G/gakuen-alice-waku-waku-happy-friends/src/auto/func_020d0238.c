#include "m2c.h"

M2C_UNK func_020290d0(s32, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK func_020291bc(s32, M2C_UNK);                /* extern */
M2C_UNK func_020291dc(s32, M2C_UNK, s32, M2C_UNK);  /* extern */
M2C_UNK func_0202923c(s32);                         /* extern */
M2C_UNK func_0202924c(s32);                         /* extern */
M2C_UNK func_0202925c(s32);                         /* extern */
s32 func_0202b624();                                /* extern */
s32 func_0202bfcc(s32);                             /* extern */
s32 func_0202fd30(s32);                             /* extern */

void func_020d0238(void *arg0, s32 arg1) {
    M2C_UNK var_r5;
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r5;

    if (arg1 == 0) {
        var_r5 = 0x18;
    } else {
        var_r5 = 0x88;
    }
    temp_r4 = func_0202b624();
    func_020290d0(M2C_FIELD(arg0, s32 *, 0x1C), 0x48, var_r5, 0x9C, 0x10);
    func_0202923c(M2C_FIELD(arg0, s32 *, 0x1C));
    if (arg1 == 1) {
        temp_r4_2 = M2C_FIELD(arg0, s32 *, 0x1C);
        func_020291dc(temp_r4_2, 0, func_0202fd30(M2C_FIELD(arg0, s32 *, 0x500)), 8);
    } else {
        temp_r5 = M2C_FIELD(arg0, s32 *, 0x1C);
        func_020291dc(temp_r5, 0, func_0202bfcc(temp_r4), 8);
    }
    func_020291bc(M2C_FIELD(arg0, s32 *, 0x1C), 0);
    func_0202925c(M2C_FIELD(arg0, s32 *, 0x1C));
    func_0202924c(M2C_FIELD(arg0, s32 *, 0x1C));
}
