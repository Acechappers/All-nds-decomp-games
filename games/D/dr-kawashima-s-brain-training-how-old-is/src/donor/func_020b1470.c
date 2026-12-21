/* compiler: 1.2/sp2p3  */
/* func_02038cc8 from madagascar/src/auto/func_02038cc8.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020b13dc(M2C_UNK);
s32 func_020b1470(s32 arg0, s32 arg1) {
    s32 temp_r4;

    temp_r4 = func_020b13dc(arg0);
    if (temp_r4 == func_020b13dc(arg1)) {
        return 1;
    }
    return 0;
}
