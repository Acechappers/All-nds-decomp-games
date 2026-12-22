#include "m2c.h"

extern "C" {

M2C_UNK func_020022c0(...);    /* extern */
s32 func_02016ffc(...);                             /* extern */
s32 func_020aae40(...);                         /* extern */
s32 func_020ab0ac(...);                         /* extern */
s32 func_020c7660(...);                         /* extern */
M2C_UNK func_020ca0d4(...);                         /* extern */
M2C_UNK func_020ca11c(...);                /* extern */
M2C_UNK func_020ca164(...);            /* extern */
M2C_UNK func_020ca1cc(...);                            /* extern */
s32 func_021211a4(...);                             /* extern */
M2C_UNK func_0212fe94(...); /* extern */

void func_0208e370(s8 *arg0, s32 arg1) {
    struct {
        s32 a;
        s32 pad[4];
    } sp14;
    s32 temp_r4;

    if (M2C_FIELD(arg0, u8 *, 0x951E) != 1) {
        return;
    }
    if (func_020c7660(0) != 0) {
        return;
    }
    if (M2C_FIELD(arg0, u8 *, 0x951F) != 0) {
        if ((func_020ab0ac(0xB8) >= 0x64) && (func_020aae40(0x7E) == 0)) {
            func_0212fe94(arg1 + 8, 0x7E, 0, 0, 0, 0, 0, 0, 0);
        }
        if ((func_020ab0ac(0xB8) >= 0x12C) && (func_020aae40(0x7F) == 0)) {
            func_0212fe94(arg1 + 8, 0x7F, 0, 0, 0, 0, 0, 0, 0);
        }
        if ((func_020ab0ac(0xB8) >= 0x2BC) && (func_020aae40(0x80) == 0)) {
            func_0212fe94(arg1 + 8, 0x80, 0, 0, 0, 0, 0, 0, 0);
        }
    }
    sp14.a = 0;
    func_020022c0(M2C_FIELD(arg0, s32 *, 8), func_02016ffc(M2C_FIELD(arg0, s32 *, 0x9520)), &sp14.a, 0);
    temp_r4 = func_021211a4(arg1);
    func_020ca164(0, 0);
    func_020ca1cc();
    func_020ca0d4(temp_r4);
    func_020ca11c(temp_r4, 0);
}
}
