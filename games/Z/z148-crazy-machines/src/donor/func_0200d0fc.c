/* compiler: 2.0/sp1p5  */
/* func_02025c7c from crafting-mama/src/auto/func_02025c7c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02003f30(M2C_UNK);
extern s32 func_0200526c();
extern s32 func_0200d094();
extern M2C_UNK func_0200d15c();
extern s32 data_021057d0;
void func_0200d0fc(s32 arg0) {
    if (!(arg0 & func_0200d094())) {
        return;
    }
    func_0200d15c();
    if (func_0200d094() & 0x20) {
        return;
    }
    do {
        if ((data_021057d0 != 0) && (func_0200526c() != 0)) {
            func_02003f30(1);
        }
    } while (!(func_0200d094() & 0x20));
}
