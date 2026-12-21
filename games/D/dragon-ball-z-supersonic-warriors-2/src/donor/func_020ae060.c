/* compiler: 1.2/sp2p3  */
/* func_02053ad8 from children-of-mana/src/auto/func_02053ad8.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020adf54(void *);
extern s32 func_020adfd0(void *);
s32 func_020ae060(void *arg0) {
    s32 temp_r0;
    s32 var_r0;
    s32 var_r1;
    s32 var_r4;

    var_r4 = 0;
    if ((*(volatile s32 *) ((s8 *) (arg0) + (0x10))) & 2) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 != 0) {
        temp_r0 = func_020adfd0(arg0);
        if ((*(volatile s32 *) ((s8 *) (arg0) + (0x10))) & 4) {
            var_r1 = 1;
        } else {
            var_r1 = 0;
        }
        if (var_r1 != 0) {
            (*(volatile s32 *) ((s8 *) (arg0) + (0x10))) = (s32) ((*(volatile s32 *) ((s8 *) (arg0) + (0x10))) & ~4);
            var_r4                                       = (*(volatile s32 *) ((s8 *) (arg0) + (0x38)));
            (*(volatile s32 *) ((s8 *) (arg0) + (0x38))) = 0;
            (*(volatile s32 *) ((s8 *) (arg0) + (0x20))) = (s32) (*(volatile s32 *) ((s8 *) (arg0) + (0x30)));
            (*(volatile s32 *) ((s8 *) (arg0) + (0x28))) = (s32) (*(volatile s32 *) ((s8 *) (arg0) + (0x34)));
            (*(volatile s32 *) ((s8 *) (arg0) + (0x44))) = (s32) (*(volatile s32 *) ((s8 *) (arg0) + (0x3C)));
        }
        if (temp_r0 != 0) {
            func_020adf54(arg0);
        }
    }
    return var_r4;
}
