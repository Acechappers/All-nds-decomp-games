/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_020066e4(M2C_UNK);                     /* extern */
M2C_UNK func_0200739c(s32 *, M2C_UNK);              /* extern */
M2C_UNK func_020073d4(s32 *, M2C_UNK);              /* extern */
M2C_UNK func_020073f8();                            /* extern */
s32 func_02007e20();                                /* extern */
M2C_UNK func_02007e34(s32);                         /* extern */
M2C_UNK func_02007e90(M2C_UNK);                     /* extern */
s32 func_02009ed4(M2C_UNK, s32 *, M2C_UNK);         /* extern */
s32 func_02009f88(M2C_UNK, M2C_UNK);                /* extern */

s32 func_0200f42c(void *arg0, s32 *arg1, s32 arg2) {
    s32 *temp_r10;
    s32 temp_r0;
    s32 temp_r10_2;
    s32 var_r4;

    var_r4 = arg2;
    if (!(M2C_FIELD(arg0, volatile s32 *, 0x114) & 2)) {
        M2C_FIELD(arg0, volatile s32 *, 0x114) = (s32) (M2C_FIELD(arg0, volatile s32 *, 0x114) | 2);
        if (func_02009f88(0xB, 1) == 0) {
            do {
                func_02007e90(0x64);
            } while (func_02009f88(0xB, 1) == 0);
        }
        func_0200f42c(arg0, NULL, 1);
    }
    func_020073d4(M2C_FIELD(arg0, s32 **, 0), 0x60);
    func_020073f8();
loop_6:
    M2C_FIELD(arg0, s32 **, 4)             = arg1;
    M2C_FIELD(arg0, volatile s32 *, 0x114) = (s32) (M2C_FIELD(arg0, volatile s32 *, 0x114) | 0x20);
    do {

    } while (func_02009ed4(0xB, arg1, 1) < 0);
    if (arg1 == NULL) {
        temp_r10 = M2C_FIELD(arg0, s32 **, 0);
        do {

        } while (func_02009ed4(0xB, temp_r10, 1) < 0);
    }
    temp_r10_2 = func_02007e20();
    if (M2C_FIELD(arg0, volatile s32 *, 0x114) & 0x20) {
        do {
            func_020066e4(0);
        } while (M2C_FIELD(arg0, volatile s32 *, 0x114) & 0x20);
    }
    func_02007e34(temp_r10_2);
    func_0200739c(M2C_FIELD(arg0, s32 **, 0), 0x60);
    temp_r0 = *M2C_FIELD(arg0, s32 **, 0);
    if (temp_r0 == 4) {
        var_r4 -= 1;
        if (var_r4 > 0) {
            goto loop_6;
        }
    }
    if (temp_r0 == 0) {
        return 1;
    }
    return 0;
}
