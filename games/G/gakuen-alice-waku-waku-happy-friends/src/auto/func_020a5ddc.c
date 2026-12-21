/* compiler: 2.0/sp1p5 -O2,p */
#include "m2c.h"

s32 func_0202a10c(s32, void *, u8, M2C_UNK, void *, s32); /* extern */
M2C_UNK func_02059364(s32, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
M2C_UNK func_0205944c(s32, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32); /* extern */
M2C_UNK func_0205b064();                            /* extern */
M2C_UNK func_0209f990(void *);                      /* extern */

void func_020a5ddc(void *arg0) {
    s32 temp_r0;
    s32 var_r2;
    s32 var_r2_2;
    void *temp_r1;
    void *var_r3;

    if (M2C_FIELD(arg0, s32 *, 0x9BC) == -1) {
        M2C_FIELD(arg0, s32 *, 0x9BC) =
            func_0202a10c(M2C_FIELD(arg0, s32 *, 0x94C), arg0 + 0x970, M2C_FIELD(arg0, u8 *, 0x971), 0x14, arg0 + 0x9C0, 0);
        if (M2C_FIELD(arg0, u8 *, 0x971) != 0) {
            return;
        }
        var_r3 = arg0 + 0x78;
        var_r2 = 2;
        do {
            var_r2 += 1;
            M2C_FIELD(M2C_FIELD(var_r3, void **, 0x298), s32 *, 0x18) = 0;
            var_r3 += 0x3C;
        } while (var_r2 < 4);
        func_0209f990(arg0);
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x9C0) == 0) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x9BC) = -1;
    M2C_FIELD(arg0, s32 *, 0x9C0) = 1;
    func_0205b064();
    func_02059364(M2C_FIELD(arg0, s32 *, 0x1C), 0x14, 4, 0xC, 4, 0x214, 0);
    func_02059364(M2C_FIELD(arg0, s32 *, 0x1C), 2, 0xB, 0xD, 8, 0x13, 0);
    func_02059364(M2C_FIELD(arg0, s32 *, 0x1C), 0x11, 0xB, 0xD, 8, 0x113, 0);
    func_0205944c(M2C_FIELD(arg0, s32 *, 0x1C), 2, 0xB, 0xD, 8, 0);
    func_0205944c(M2C_FIELD(arg0, s32 *, 0x1C), 0x11, 0xB, 0xD, 8, 0);
    var_r2_2 = 1;
    do {
        temp_r1 = arg0 + (var_r2_2 * 4);
        temp_r0 = M2C_FIELD(temp_r1, s32 *, 0x960);
        var_r2_2 += 1;
        M2C_FIELD(temp_r1, s32 *, 0x95C) = temp_r0;
    } while (var_r2_2 < 4);
}
