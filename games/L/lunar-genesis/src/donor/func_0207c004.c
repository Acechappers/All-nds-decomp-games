/* compiler: 1.2/sp2p3  */
/* func_02053c9c from children-of-mana/src/auto/func_02053c9c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0207c69c;
extern M2C_UNK func_0207c6c8;
s32 func_0207c004(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, M2C_UNK *arg6, M2C_UNK *arg7) {
    M2C_UNK *var_r1;
    M2C_UNK *var_r2;

    (*(s32 *) ((s8 *) (arg0) + (0x1C))) = arg1;
    (*(s32 *) ((s8 *) (arg0) + (0x24))) = arg3;
    (*(s32 *) ((s8 *) (arg0) + (0x30))) = arg2;
    (*(s32 *) ((s8 *) (arg0) + (0x20))) = (s32) (*(s32 *) ((s8 *) (arg0) + (0x30)));
    (*(s32 *) ((s8 *) (arg0) + (0x2C))) = arg5;
    var_r2                              = arg6;
    (*(s32 *) ((s8 *) (arg0) + (0x34))) = arg4;
    (*(s32 *) ((s8 *) (arg0) + (0x28))) = (s32) (*(s32 *) ((s8 *) (arg0) + (0x34)));
    if (var_r2 == ((void *) 0)) {
        var_r2 = &func_0207c6c8;
    }
    var_r1                                   = arg7;
    (*(M2C_UNK **) ((s8 *) (arg0) + (0x3C))) = var_r2;
    if (var_r1 == ((void *) 0)) {
        var_r1 = &func_0207c69c;
    }
    (*(M2C_UNK **) ((s8 *) (arg0) + (0x40))) = var_r1;
    (*(M2C_UNK **) ((s8 *) (arg0) + (0x44))) = (M2C_UNK *) (*(M2C_UNK **) ((s8 *) (arg0) + (0x3C)));
    (*(s32 *) ((s8 *) (arg0) + (0x38)))      = 0;
    (*(s32 *) ((s8 *) (arg0) + (0x10)))      = (s32) ((*(s32 *) ((s8 *) (arg0) + (0x10))) | 2);
    return 1;
}
