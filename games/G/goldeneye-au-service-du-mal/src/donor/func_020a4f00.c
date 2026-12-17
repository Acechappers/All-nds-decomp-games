/* compiler: 1.2/sp2p3  */
/* func_020a4a70 from goldeneye-rogue-agent/src/auto/func_020a4a70.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0200b30c(M2C_UNK *);
extern s32 data_020e21c0;
extern s32 data_020e21c4;
extern M2C_UNK data_020e21c8;
void func_020a4f00(void) {
    if (data_020e21c4 == 0) {
        return;
    }
    func_0200b30c(&data_020e21c8);
    data_020e21c4 = 0;
    data_020e21c0 = 0;
}
