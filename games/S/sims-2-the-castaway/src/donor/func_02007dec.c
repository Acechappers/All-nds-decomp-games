/* compiler: 2.0/sp1p5  */
/* func_02065c7c from ultimate-spider-man/src/auto/func_02065c7c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
s32 func_02007dec(s32 arg0) {
    s32 var_r0;
    void *var_r1;

    var_r1 = (*(void **) ((s8 *) (arg0) + (0xC)));
    var_r0 = 0;
    if (var_r1 == ((void *) 0)) {
        return 0;
    }
    do {
        var_r1 = (*(void **) ((s8 *) (var_r1) + (0x14)));
        var_r0 += 1;
    } while (var_r1 != ((void *) 0));
    return var_r0;
}
