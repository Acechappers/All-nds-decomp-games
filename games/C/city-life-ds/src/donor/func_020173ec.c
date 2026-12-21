/* compiler: 2.0/sp1p5  */
/* removeLink_ from blue-dragon-awakened-shadow/src/auto/removeLink_.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
s32 func_020173ec(void **arg0, void *arg1) {
    void *var_r2;
    void *var_r3;

    var_r3 = *arg0;
    if (var_r3 == ((void *) 0)) {
        return 0;
    }
    if (var_r3 == arg1) {
        *arg0                               = (*(void **) ((s8 *) (var_r3) + (0x10)));
        (*(s32 *) ((s8 *) (arg1) + (0x10))) = 0;
        return 1;
    }
    var_r2 = (*(void **) ((s8 *) (var_r3) + (0x10)));
    while (var_r2 != ((void *) 0)) {
        if (var_r2 == arg1) {
            (*(void **) ((s8 *) (var_r3) + (0x10))) = (void *) (*(void **) ((s8 *) (var_r2) + (0x10)));
            (*(void **) ((s8 *) (var_r2) + (0x10))) = ((void *) 0);
            return 1;
        }
        var_r3 = var_r2;
        var_r2 = (*(void **) ((s8 *) (var_r2) + (0x10)));
    }
    return 0;
}
