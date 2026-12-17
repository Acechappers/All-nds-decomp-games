/* compiler: 1.2/sp2p3 -O4,s */
/* func_02013298 from goldeneye-rogue-agent/src/auto/func_02013298.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_020132d0(M2C_UNK);
extern M2C_UNK func_02013554(M2C_UNK);
void func_02013298(M2C_UNK arg0) {
loop_1:
    if (func_020132d0(arg0) == 0) {
        func_02013554(1);
        goto loop_1;
    }
}
