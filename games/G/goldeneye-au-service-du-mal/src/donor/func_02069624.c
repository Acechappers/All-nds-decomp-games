/* compiler: 1.2/sp2p3  */
/* func_0206959c from goldeneye-rogue-agent/src/auto/func_0206959c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02036f20();
extern M2C_UNK func_0206ac9c();
extern u8 data_020dbae4;
extern u8 data_020dbaec;
void func_02069624(void) {
    if ((data_020dbaec == 0) && (data_020dbae4 == 0)) {
        return;
    }
    func_0206ac9c();
    func_02036f20();
}
