/* compiler: 1.2/sp2p3  */
/* func_02012504 from code-lyoko/src/auto/func_02012504.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_020ad0a4(M2C_UNK, s32, M2C_UNK);
s32 func_020b1094(s32 arg0) {
    if (func_020ad0a4(5, (arg0 << 8) & 0x7F00, 0) >= 0) {
        return 1;
    }
    return 0;
}
