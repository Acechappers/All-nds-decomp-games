/* compiler: 1.2/sp2p3  */
/* func_02000ff4 from children-of-mana/src/donor/func_02000ff4.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020012b4(M2C_UNK);
extern M2C_UNK func_0200a59c();
extern M2C_UNK (*data_020abf04)();
extern s32 data_020abf0c;
void func_020013e8(M2C_UNK arg0) {
    if (data_020abf0c == 0) {
        func_0200a59c();
        if (data_020abf04 != ((void *) 0)) {
            data_020abf04();
            data_020abf04 = ((void *) 0);
        }
    }
    func_020012b4(arg0);
}
