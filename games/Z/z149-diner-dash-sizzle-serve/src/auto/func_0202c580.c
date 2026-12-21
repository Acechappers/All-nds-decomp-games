#include "m2c.h"

M2C_UNK func_0202a694(s32, s32);                    /* extern */
void *func_0202aec4();                              /* extern */
M2C_UNK func_0202af64(M2C_UNK, void *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_0202b2d4(M2C_UNK, void *);             /* extern */
M2C_UNK func_0202b4b0(M2C_UNK, void *);             /* extern */
M2C_UNK func_0202b4d4(M2C_UNK, void *);             /* extern */
M2C_UNK func_0202b704(M2C_UNK, void *);             /* extern */
M2C_UNK func_0202b7b4(M2C_UNK, void *);             /* extern */
s32 func_0202b870(M2C_UNK, void *);                 /* extern */
M2C_UNK func_0202b8f0(M2C_UNK, void *);             /* extern */
M2C_UNK func_0202ba40(M2C_UNK, void *);             /* extern */
M2C_UNK func_0202ba64(M2C_UNK, void *);             /* extern */
M2C_UNK func_0202baa0(M2C_UNK, void *);             /* extern */
M2C_UNK func_0202bb74(M2C_UNK, void *);             /* extern */
M2C_UNK func_0202bbfc(M2C_UNK, void *);             /* extern */
M2C_UNK func_0202bc18(M2C_UNK, void *);             /* extern */
M2C_UNK func_0202bc8c(M2C_UNK, void *);             /* extern */
M2C_UNK func_0202bd28(M2C_UNK, void *);             /* extern */
M2C_UNK func_0202c028(M2C_UNK, void *);             /* extern */
M2C_UNK func_0202c278(M2C_UNK, void *);             /* extern */
M2C_UNK func_0202c494(M2C_UNK, void *);             /* extern */
s32 func_02033044();                                /* extern */
s32 func_02033134(M2C_UNK);                         /* extern */
M2C_UNK func_020355d0();                            /* extern */

void func_0202c580(M2C_UNK arg0) {
    s32 var_r0;
    u32 temp_r0_2;
    void *temp_r0;

    temp_r0 = func_0202aec4();
    func_0202c278(arg0, temp_r0);
    func_0202c494(arg0, temp_r0);
    if (func_0202b870(arg0, temp_r0) != 0) {
        func_0202af64(arg0, temp_r0, 0xA, 1);
        func_020355d0();
    }
    M2C_FIELD(temp_r0, u32 *, 0x10) = (u32) M2C_FIELD(temp_r0, u32 *, 0xC);
    temp_r0_2                       = M2C_FIELD(temp_r0, u32 *, 0xC);
    switch (temp_r0_2) {
        default:
            break;
        case 0:
            func_0202b4b0(arg0, temp_r0);
            break;
        case 1:
            func_0202b4d4(arg0, temp_r0);
            break;
        case 2:
            func_0202b704(arg0, temp_r0);
            break;
        case 3:
            func_0202b7b4(arg0, temp_r0);
            break;
        case 4:
            func_0202b8f0(arg0, temp_r0);
            break;
        case 5:
            func_0202ba40(arg0, temp_r0);
            break;
        case 6:
            func_0202ba64(arg0, temp_r0);
            break;
        case 7:
            func_0202baa0(arg0, temp_r0);
            break;
        case 8:
            func_0202bbfc(arg0, temp_r0);
            break;
        case 9:
            func_0202bc18(arg0, temp_r0);
            break;
        case 10:
            func_0202bc8c(arg0, temp_r0);
            break;
        case 11:
            func_0202bd28(arg0, temp_r0);
            break;
        case 12:
            func_0202c028(arg0, temp_r0);
            break;
        case 13:
            func_0202c028(arg0, temp_r0);
            break;
        case 14:
            func_0202bb74(arg0, temp_r0);
            break;
    }
    if (func_02033134(arg0) == 0) {
        return;
    }
    func_0202b2d4(arg0, temp_r0);
    if (M2C_FIELD(temp_r0, u32 *, 0xC) != M2C_FIELD(temp_r0, u32 *, 0x10)) {
        var_r0 = 0;
    } else {
        var_r0 = M2C_FIELD(temp_r0, s32 *, 8) + 1;
    }
    M2C_FIELD(temp_r0, s32 *, 8) = var_r0;
    if (M2C_FIELD(temp_r0, u8 *, 0x26) == 0xFF) {
        return;
    }
    func_0202a694(func_02033044(), M2C_FIELD(temp_r0, s32 *, 0x2C));
}
