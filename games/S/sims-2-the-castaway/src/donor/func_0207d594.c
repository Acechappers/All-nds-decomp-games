/* compiler: 1.2/sp2p3  */
/* func_020636cc from children-of-mana/src/auto/func_020636cc.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0207b348(M2C_UNK *);
extern M2C_UNK func_0207dcec();
extern M2C_UNK func_0207de84();
extern s32 data_020c5b10;
extern M2C_UNK data_020c5b14;
void func_0207d594(void) {
    if (data_020c5b10 != 0) {
        return;
    }
    data_020c5b10 = 1;
    func_0207b348(&data_020c5b14);
    func_0207dcec();
    func_0207de84();
}
