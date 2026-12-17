/* compiler: 1.2/sp2p3  */
/* func_02036f6c from goldeneye-rogue-agent/src/auto/func_02036f6c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0200c49c();
extern M2C_UNK func_02036bdc();
extern M2C_UNK func_02037968();
extern M2C_UNK func_02037a8c();
extern s32 data_020c5100;
void func_02036f54(void) {
    if (data_020c5100 != 0) {
        return;
    }
    data_020c5100 = 1;
    func_0200c49c();
    func_02037a8c();
    func_02036bdc();
    func_02037968();
}
