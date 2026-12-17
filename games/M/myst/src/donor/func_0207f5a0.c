/* compiler: 2.0/sp1p5  */
/* InitHeap from blue-dragon-awakened-shadow/src/auto/InitHeap.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02080f2c(s32, M2C_UNK);
extern s32 func_0207f5d4(s32 *);
s32 func_0207f5a0(s32 *arg0, s32 arg1) {
    func_02080f2c(((s8 *) arg0 + 4), 0xC);
    *arg0 = arg1;
    if (func_0207f5d4(arg0) != 0) {
        return 1;
    }
    return 0;
}
