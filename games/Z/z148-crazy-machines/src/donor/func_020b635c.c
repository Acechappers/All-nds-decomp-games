/* compiler: 2.0/sp1p5  */
/* func_020acec8 from dragon-ball-origins/src/auto/func_020acec8.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020b5e00(M2C_UNK);
extern M2C_UNK func_020b5e64();
extern s32 func_0200fc40(M2C_UNK *, M2C_UNK);
extern M2C_UNK data_0210b380;
s32 func_020b635c(void) {
    func_020b5e00(6);
    if (func_0200fc40(&data_0210b380, 0xD) == 0) {
        return 1;
    }
    func_020b5e64();
    return 0;
}
