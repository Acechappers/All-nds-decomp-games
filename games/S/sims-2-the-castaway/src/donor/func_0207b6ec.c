/* compiler: 1.2/sp2p3  */
/* func_0205bea0 from children-of-mana/src/auto/func_0205bea0.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_0207b07c();
extern M2C_UNK func_0207b480(M2C_UNK, s32);
extern M2C_UNK func_0207b494(M2C_UNK, s32);
extern s32 func_0207b4a8(M2C_UNK);
extern s32 func_0207b594(M2C_UNK);
extern M2C_UNK func_0207b8cc(s32);
extern M2C_UNK func_0207b8d4(s32);
extern s32 data_020c598c;
void func_0207b6ec(void) {
    func_0207b494(2, func_0207b594(2));
    func_0207b480(2, func_0207b4a8(2));
    if ((data_020c598c != 0) && ((func_0207b07c() & 3) != 1)) {
        return;
    }
    func_0207b8cc(0x0200002B);
    func_0207b8d4(0x023E0021);
}
