#include "m2c.h"

M2C_UNK func_0203fa6c(s32, s32);                    /* extern */
M2C_UNK func_02040e74(s32, M2C_UNK, s32);           /* extern */
extern M2C_UNK data_020c8518;
extern M2C_UNK data_020c8b18;

void func_0201b8f4(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r4;
    s32 var_r5;
    s32 var_r6;
    s32 var_r7;

    if (arg0 != 0) {
        M2C_FIELD(&data_020c8518, u8 *, 0x644)  = 1U;
        M2C_FIELD(&data_020c8518, s32 *, 0x638) = arg2;
        M2C_FIELD(&data_020c8b18, s16 *, 0x40)  = -0x1000;
        if ((M2C_FIELD(&data_020c8518, u8 *, 0x643) == 0) && (M2C_FIELD(&data_020c8518, u8 *, 0x644) == 0)) {

        } else {
            if (M2C_FIELD(&data_020c8518, u8 *, 0x643) != 0) {
                if ((s32) M2C_FIELD(&data_020c8b18, s16 *, 0x40) >= 0) {
                    M2C_FIELD(&data_020c8518, u8 *, 0x643) = 0U;
                }
            } else if ((M2C_FIELD(&data_020c8518, u8 *, 0x644) != 0) &&
                       ((s32) M2C_FIELD(&data_020c8b18, s16 *, 0x40) <= -0x1000)) {
                M2C_FIELD(&data_020c8518, u8 *, 0x644) = 0U;
            }
            if (M2C_FIELD(&data_020c8518, s32 *, 0x638) == 0) {
                var_r6 = (s16) M2C_FIELD(&data_020c8b18, s16 *, 0x40) >> 8;
            } else {
                var_r6 = 0 - ((s16) M2C_FIELD(&data_020c8b18, s16 *, 0x40) >> 8);
            }
            if (M2C_FIELD(&data_020c8518, u8 *, 0x645) != 0) {
                if (M2C_FIELD(&data_020c8518, u8 *, 0x642) == 0) {
                    var_r7 = 1;
                } else {
                    var_r7 = 0;
                }
                if (M2C_FIELD(&data_020c8518, u8 *, 0x642) != 0) {
                    func_0203fa6c(0x0400006C, var_r6);
                }
                if (var_r7 != 0) {
                    func_0203fa6c(0x0400106C, var_r6);
                }
            } else if (M2C_FIELD(&data_020c8518, u8 *, 0x642) != 0) {
                func_02040e74(0x04000050, 8, var_r6);
            } else {
                func_02040e74(0x04001050, 8, var_r6);
            }
            if (M2C_FIELD(&data_020c8518, u8 *, 0x643) != 0) {
                M2C_FIELD(&data_020c8b18, s16 *, 0x40) = (s16) (M2C_FIELD(&data_020c8b18, s16 *, 0x40) + 0x200);
                if ((s32) M2C_FIELD(&data_020c8b18, s16 *, 0x40) > 0) {
                    M2C_FIELD(&data_020c8b18, s16 *, 0x40) = 0;
                }
            } else if (M2C_FIELD(&data_020c8518, u8 *, 0x644) != 0) {
                M2C_FIELD(&data_020c8b18, s16 *, 0x40) = (s16) (M2C_FIELD(&data_020c8b18, s16 *, 0x40) - 0x200);
                if ((s32) M2C_FIELD(&data_020c8b18, s16 *, 0x40) < -0x1000) {
                    M2C_FIELD(&data_020c8b18, s16 *, 0x40) = -0x1000;
                }
            }
        }
    }
    if (arg1 == 0) {
        return;
    }
    M2C_FIELD(&data_020c8518, u8 *, 0x654)  = 1U;
    M2C_FIELD(&data_020c8518, s32 *, 0x648) = arg2;
    M2C_FIELD(&data_020c8b18, s16 *, 0x50)  = -0x1000;
    if ((M2C_FIELD(&data_020c8518, u8 *, 0x653) == 0) && (M2C_FIELD(&data_020c8518, u8 *, 0x654) == 0)) {
        return;
    }
    if (M2C_FIELD(&data_020c8518, u8 *, 0x653) != 0) {
        if ((s32) M2C_FIELD(&data_020c8b18, s16 *, 0x50) >= 0) {
            M2C_FIELD(&data_020c8518, u8 *, 0x653) = 0U;
        }
    } else if ((M2C_FIELD(&data_020c8518, u8 *, 0x654) != 0) && ((s32) M2C_FIELD(&data_020c8b18, s16 *, 0x50) <= -0x1000)) {
        M2C_FIELD(&data_020c8518, u8 *, 0x654) = 0U;
    }
    if (M2C_FIELD(&data_020c8518, s32 *, 0x648) == 0) {
        var_r4 = (s16) M2C_FIELD(&data_020c8b18, s16 *, 0x50) >> 8;
    } else {
        var_r4 = 0 - ((s16) M2C_FIELD(&data_020c8b18, s16 *, 0x50) >> 8);
    }
    if (M2C_FIELD(&data_020c8518, u8 *, 0x655) != 0) {
        if (M2C_FIELD(&data_020c8518, u8 *, 0x652) == 0) {
            var_r5 = 1;
        } else {
            var_r5 = 0;
        }
        if (M2C_FIELD(&data_020c8518, u8 *, 0x652) != 0) {
            func_0203fa6c(0x0400006C, var_r4);
        }
        if (var_r5 != 0) {
            func_0203fa6c(0x0400106C, var_r4);
        }
    } else if (M2C_FIELD(&data_020c8518, u8 *, 0x652) != 0) {
        func_02040e74(0x04000050, 8, var_r4);
    } else {
        func_02040e74(0x04001050, 8, var_r4);
    }
    if (M2C_FIELD(&data_020c8518, u8 *, 0x653) != 0) {
        M2C_FIELD(&data_020c8b18, s16 *, 0x50) = (s16) (M2C_FIELD(&data_020c8b18, s16 *, 0x50) + 0x200);
        if ((s32) M2C_FIELD(&data_020c8b18, s16 *, 0x50) > 0) {
            M2C_FIELD(&data_020c8b18, s16 *, 0x50) = 0;
        }
        return;
    }
    if (M2C_FIELD(&data_020c8518, u8 *, 0x654) == 0) {
        return;
    }
    M2C_FIELD(&data_020c8b18, s16 *, 0x50) = (s16) (M2C_FIELD(&data_020c8b18, s16 *, 0x50) - 0x200);
    if ((s32) M2C_FIELD(&data_020c8b18, s16 *, 0x50) < -0x1000) {
        M2C_FIELD(&data_020c8b18, s16 *, 0x50) = -0x1000;
    }
}
