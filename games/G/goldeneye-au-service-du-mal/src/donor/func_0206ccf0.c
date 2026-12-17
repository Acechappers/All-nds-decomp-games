/* compiler: 1.2/sp2p3  */
/* func_0206ccc4 from goldeneye-rogue-agent/src/auto/func_0206ccc4.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
extern s32 func_0209468c();
s32 func_0206ccf0(void) {
    s32 temp_r0;
    s32 var_r4;

    var_r4  = 0;
    temp_r0 = func_0209468c();
    switch (temp_r0) {
        case 12:
            var_r4 = 4;
            break;
        case 11:
            var_r4 = 3;
            break;
        case 1:
            var_r4 = 2;
            break;
    }
    return var_r4;
}
