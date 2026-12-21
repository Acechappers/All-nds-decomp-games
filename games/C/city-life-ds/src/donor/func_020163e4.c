/* compiler: 2.0/sp1p5  */
/* NNS_FndFreeToFrmHeap from blue-dragon-awakened-shadow/src/auto/NNS_FndFreeToFrmHeap.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0201632c();
extern M2C_UNK func_02016340(M2C_UNK);
void func_020163e4(M2C_UNK arg0, s32 arg1) {
    if (arg1 & 1) {
        func_0201632c();
    }
    if (!(arg1 & 2)) {
        return;
    }
    func_02016340(arg0);
}
