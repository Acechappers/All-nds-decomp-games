/* compiler: 2.0/sp1p5  */
/* func_0200373c from crafting-mama/src/auto/func_0200373c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020907e8();
extern M2C_UNK (*data_02182940)();
void func_020907c0(s32 arg0, s32 arg1, s32 arg2) {
    if (data_02182940 != ((void *) 0)) {
        data_02182940(arg0, arg1, arg2);
        return;
    }
    func_020907e8(arg0, arg1, arg2);
}
