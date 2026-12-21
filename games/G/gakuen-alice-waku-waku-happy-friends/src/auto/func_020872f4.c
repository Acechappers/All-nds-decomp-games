#include "m2c.h"

s32 func_02063b30(s32, M2C_UNK);                    /* extern */
s32 func_02063b4c(s32, M2C_UNK);                    /* extern */
s32 func_02063b8c(s32, M2C_UNK);                    /* extern */
M2C_UNK func_020876ec(void *, M2C_UNK);             /* extern */

void func_020872f4(void *arg0, void *arg1) {
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 temp_r1_4;
    s32 temp_r1_5;
    s32 temp_r2;
    s32 var_r2;
    s32 var_r2_2;
    s32 var_r2_3;
    s32 var_r2_4;
    u32 temp_r0;
    u32 temp_r0_2;
    u32 temp_r0_3;
    u32 temp_r0_4;

    temp_r2 = M2C_FIELD(arg1, s32 *, 0);
    if (temp_r2 != -1) {
        if (M2C_FIELD(arg1, s32 *, 4) == 1) {
            M2C_FIELD(arg0, s32 *, 0x444) = (s32) (temp_r2 + 0x1000);
        } else {
            M2C_FIELD(arg0, s32 *, 0x444) = -1;
        }
        return;
    }
    if (func_02063b30(M2C_FIELD(arg0, s32 *, 0x434), 0) != 0) {
        if (M2C_FIELD(arg0, s32 *, 0x444) != -1) {
            return;
        }
        M2C_FIELD(arg1, s32 *, 0)     = (s32) M2C_FIELD(arg0, s32 *, 0x43C);
        M2C_FIELD(arg1, s32 *, 4)     = 1;
        M2C_FIELD(arg0, s32 *, 0x444) = (s32) M2C_FIELD(arg0, s32 *, 0x43C);
        return;
    }
    if (func_02063b4c(M2C_FIELD(arg0, s32 *, 0x434), 0) != 0) {
        temp_r1 = M2C_FIELD(arg0, s32 *, 0x43C);
        if (M2C_FIELD(arg0, s32 *, 0x444) != temp_r1) {
            return;
        }
        M2C_FIELD(arg1, s32 *, 0)     = temp_r1;
        M2C_FIELD(arg1, s32 *, 4)     = 4;
        M2C_FIELD(arg0, s32 *, 0x444) = -1;
        return;
    }
    if (func_02063b30(M2C_FIELD(arg0, s32 *, 0x434), 1) != 0) {
        if (M2C_FIELD(arg0, s32 *, 0x444) != -1) {
            return;
        }
        M2C_FIELD(arg1, s32 *, 0)     = 0;
        M2C_FIELD(arg1, s32 *, 4)     = 1;
        M2C_FIELD(arg0, s32 *, 0x444) = 0;
        return;
    }
    if (func_02063b4c(M2C_FIELD(arg0, s32 *, 0x434), 1) != 0) {
        if (M2C_FIELD(arg0, s32 *, 0x444) != 0) {
            return;
        }
        M2C_FIELD(arg1, s32 *, 0)     = 0;
        M2C_FIELD(arg1, s32 *, 4)     = 4;
        M2C_FIELD(arg0, s32 *, 0x444) = -1;
        return;
    }
    if (func_02063b8c(M2C_FIELD(arg0, s32 *, 0x434), 6) != 0) {
        if (M2C_FIELD(arg0, s32 *, 0x444) != -1) {
            return;
        }
        temp_r1_2 = M2C_FIELD(arg0, s32 *, 0x43C);
        temp_r0   = temp_r1_2 + 1;
        var_r2    = temp_r1_2;
        switch (temp_r0) {                          /* switch 1 */
            default:                                    /* switch 1 */
                break;
            case 0:                                     /* switch 1 */
                var_r2 = 1;
                break;
            case 2:                                     /* switch 1 */
                var_r2 = 4;
                break;
            case 5:                                     /* switch 1 */
                if (M2C_FIELD(arg0, s32 *, 0x440) == 1) {
                    var_r2 = 1;
                } else {
                    var_r2 = 2;
                }
                break;
            case 3:                                     /* switch 1 */
                if (M2C_FIELD(arg0, s32 *, 0x440) == 4) {
                    var_r2 = 4;
                } else {
                    var_r2 = 5;
                }
                break;
            case 6:                                     /* switch 1 */
                if (M2C_FIELD(arg0, s32 *, 0x440) == 2) {
                    var_r2 = 2;
                } else {
                    var_r2 = 3;
                }
                break;
            case 4:                                     /* switch 1 */
                var_r2 = 5;
                break;
        }
        if (var_r2 == temp_r1_2) {
            return;
        }
        M2C_FIELD(arg0, s32 *, 0x440) = temp_r1_2;
        M2C_FIELD(arg0, s32 *, 0x43C) = var_r2;
        func_020876ec(arg0, 4);
        return;
    }
    if (func_02063b8c(M2C_FIELD(arg0, s32 *, 0x434), 7) != 0) {
        if (M2C_FIELD(arg0, s32 *, 0x444) != -1) {
            return;
        }
        temp_r1_3 = M2C_FIELD(arg0, s32 *, 0x43C);
        temp_r0_2 = temp_r1_3 + 1;
        var_r2_2  = temp_r1_3;
        switch (temp_r0_2) {                        /* switch 2 */
            default:                                    /* switch 2 */
                break;
            case 0:                                     /* switch 2 */
                var_r2_2 = 1;
                break;
            case 2:                                     /* switch 2 */
                var_r2_2 = 4;
                break;
            case 5:                                     /* switch 2 */
                if (M2C_FIELD(arg0, s32 *, 0x440) == 2) {
                    var_r2_2 = 2;
                } else {
                    var_r2_2 = 1;
                }
                break;
            case 3:                                     /* switch 2 */
                if (M2C_FIELD(arg0, s32 *, 0x440) == 5) {
                    var_r2_2 = 5;
                } else {
                    var_r2_2 = 4;
                }
                break;
            case 6:                                     /* switch 2 */
                if (M2C_FIELD(arg0, s32 *, 0x440) == 3) {
                    var_r2_2 = 3;
                } else {
                    var_r2_2 = 2;
                }
                break;
            case 4:                                     /* switch 2 */
                var_r2_2 = 5;
                break;
        }
        if (var_r2_2 == temp_r1_3) {
            return;
        }
        M2C_FIELD(arg0, s32 *, 0x440) = temp_r1_3;
        M2C_FIELD(arg0, s32 *, 0x43C) = var_r2_2;
        func_020876ec(arg0, 4);
        return;
    }
    if (func_02063b8c(M2C_FIELD(arg0, s32 *, 0x434), 5) != 0) {
        if (M2C_FIELD(arg0, s32 *, 0x444) != -1) {
            return;
        }
        temp_r1_4 = M2C_FIELD(arg0, s32 *, 0x43C);
        temp_r0_3 = temp_r1_4 + 1;
        var_r2_3  = temp_r1_4;
        switch (temp_r0_3) {                        /* switch 3 */
            default:                                    /* switch 3 */
                break;
            case 0:                                     /* switch 3 */
                var_r2_3 = 1;
                break;
            case 4:                                     /* switch 3 */
                var_r2_3 = 2;
                break;
            case 3:                                     /* switch 3 */
                var_r2_3 = 1;
                break;
            case 2:                                     /* switch 3 */
                var_r2_3 = 3;
                break;
            case 5:                                     /* switch 3 */
                var_r2_3 = 5;
                break;
            case 6:                                     /* switch 3 */
                var_r2_3 = 4;
                break;
        }
        if (var_r2_3 == temp_r1_4) {
            return;
        }
        M2C_FIELD(arg0, s32 *, 0x43C) = var_r2_3;
        func_020876ec(arg0, 4);
        return;
    }
    if (func_02063b8c(M2C_FIELD(arg0, s32 *, 0x434), 4) == 0) {
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x444) != -1) {
        return;
    }
    temp_r1_5 = M2C_FIELD(arg0, s32 *, 0x43C);
    temp_r0_4 = temp_r1_5 + 1;
    var_r2_4  = temp_r1_5;
    switch (temp_r0_4) {                            /* switch 4 */
        default:                                        /* switch 4 */
            break;
        case 0:                                         /* switch 4 */
            var_r2_4 = 1;
            break;
        case 2:                                         /* switch 4 */
            var_r2_4 = 2;
            break;
        case 3:                                         /* switch 4 */
            var_r2_4 = 3;
            break;
        case 4:                                         /* switch 4 */
            var_r2_4 = 1;
            break;
        case 5:                                         /* switch 4 */
            var_r2_4 = 5;
            break;
        case 6:                                         /* switch 4 */
            var_r2_4 = 4;
            break;
    }
    if (var_r2_4 == temp_r1_5) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x43C) = var_r2_4;
    func_020876ec(arg0, 4);
}
