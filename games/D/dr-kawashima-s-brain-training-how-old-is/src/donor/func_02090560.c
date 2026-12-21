/* compiler: 1.2/sp3  */
/* func_0205c34c from club-house-games/src/auto/func_0205c34c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_02090518();
extern M2C_UNK func_0208da88();
s32 func_02090560(s32 *arg0, s32 arg1) {
    func_0208da88(((s8 *) arg0 + 4), 0xC);
    *arg0 = arg1;
    if (func_02090518(arg0) != 0) {
        return 1;
    }
    return 0;
}
