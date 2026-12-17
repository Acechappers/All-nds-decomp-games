/* compiler: 1.2/sp2p3  */
/* func_020524fc from children-of-mana/src/auto/func_020524fc.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02041cf8();
extern M2C_UNK func_02041e20();
extern M2C_UNK func_0200d2b8();
extern s32 func_0200d49c(M2C_UNK, M2C_UNK);
extern M2C_UNK func_0200d4c4(M2C_UNK, M2C_UNK *);
extern s32 data_020c7444;
extern s32 data_020c7448;
extern M2C_UNK func_02041d58;
extern M2C_UNK func_02041dd0;
void func_02041fdc(void) {
    if (data_020c7444 != 0) {
        return;
    }
    data_020c7444 = 1;
    func_02041cf8();
    func_0200d2b8();
    do {

    } while (func_0200d49c(0xD, 1) == 0);
    func_0200d4c4(0xD, &func_02041dd0);
    func_02041e20();
    func_0200d4c4(0xD, ((void *) 0));
    func_0200d4c4(0xD, &func_02041d58);
    data_020c7448 = 0;
}
