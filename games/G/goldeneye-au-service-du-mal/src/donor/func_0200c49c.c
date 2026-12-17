/* compiler: 1.2/sp2p3  */
/* func_0200c49c from goldeneye-rogue-agent/src/auto/func_0200c49c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0200cdec();
extern M2C_UNK func_0200cf84();
extern s32 data_020bf8fc;
void func_0200c49c(void) {
    if (data_020bf8fc != 0) {
        return;
    }
    data_020bf8fc = 1;
    func_0200cdec();
    func_0200cf84();
}
