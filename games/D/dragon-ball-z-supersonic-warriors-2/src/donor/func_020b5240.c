/* compiler: 1.2/sp2p3  */
/* func_020524fc from children-of-mana/src/auto/func_020524fc.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020b4f68();
extern M2C_UNK func_020b5074();
extern M2C_UNK func_020acf74();
extern s32 func_020ad158(M2C_UNK, M2C_UNK);
extern M2C_UNK func_020ad180(M2C_UNK, M2C_UNK *);
extern s32 data_020de1c8;
extern s32 data_020de1cc;
extern M2C_UNK func_020b4fd8;
extern M2C_UNK func_020b5038;
void func_020b5240(void) {
    if (data_020de1c8 != 0) {
        return;
    }
    data_020de1c8 = 1;
    func_020b4f68();
    func_020acf74();
    do {

    } while (func_020ad158(0xD, 1) == 0);
    func_020ad180(0xD, &func_020b5038);
    func_020b5074();
    func_020ad180(0xD, ((void *) 0));
    func_020ad180(0xD, &func_020b4fd8);
    data_020de1cc = 0;
}
