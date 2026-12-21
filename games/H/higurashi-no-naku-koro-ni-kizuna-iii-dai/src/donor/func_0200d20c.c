/* compiler: 2.0/sp1p5  */
/* CTRDG_IsOptionCartridge from blue-dragon-awakened-shadow/src/auto/CTRDG_IsOptionCartridge.c (same code in another game of
 * this workspace), reused by tools/donor_match.py */
typedef long s32;
extern s32 func_0200d234();
extern s32 func_0200d24c();
s32 func_0200d20c(void) {
    if ((func_0200d24c() != 0) && (func_0200d234() == 0)) {
        return 1;
    }
    return 0;
}
