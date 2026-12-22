/* compiler: 2.0/sp1p5  */
/* NNFreeNegotiateList from blue-dragon-awakened-shadow/src/auto/NNFreeNegotiateList.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02059958();
extern s32 data_020f2b84;
void func_02093a78(void) {
    if (data_020f2b84 == 0) {
        return;
    }
    func_02059958();
    data_020f2b84 = 0;
}
