/* compiler: 1.2/sp2p3  */
/* func_020b0544 from goldeneye-rogue-agent/src/auto/func_020b0544.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
extern s32 (*data_020bae80)(s32);
s32 func_020b0a8c(void *arg0) {
    s32 *temp_r2;
    s32 var_r0;
    s32 var_r4;

    temp_r2 = (*(s32 **) ((s8 *) (arg0) + (0x10)));
    var_r4  = 1;
    if (temp_r2 != ((void *) 0)) {
        var_r0   = *temp_r2;
        *temp_r2 = 0;
    } else {
        var_r0 = (*(s32 *) ((s8 *) (arg0) + (0x14)));
    }
    if (data_020bae80(var_r0) != 0) {
        var_r4 = 0;
    }
    return var_r4;
}
