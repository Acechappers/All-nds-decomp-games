/* compiler: 1.2/sp2p3  */
/* func_02000ff4 from children-of-mana/src/donor/func_02000ff4.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020140a4(M2C_UNK);
extern M2C_UNK func_02021160();
extern M2C_UNK (*data_020c1af4)();
extern s32 data_020c1afc;
void func_020141d8(M2C_UNK arg0) {
    if (data_020c1afc == 0) {
        func_02021160();
        if (data_020c1af4 != ((void *) 0)) {
            data_020c1af4();
            data_020c1af4 = ((void *) 0);
        }
    }
    func_020140a4(arg0);
}
