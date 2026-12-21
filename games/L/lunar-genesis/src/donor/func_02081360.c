/* compiler: 1.2/sp2p3  */
/* func_02093c5c from spyro-shadow-legacy/src/auto/func_02093c5c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_02080a44();
extern M2C_UNK func_02081100(M2C_UNK, s32);
extern M2C_UNK func_02081114(M2C_UNK, s32);
extern s32 func_02081128(M2C_UNK);
extern s32 func_02081210(M2C_UNK);
extern M2C_UNK func_02081964(s32);
extern s32 data_0213c8a0;
void func_02081360(void) {
    func_02081114(2, func_02081210(2));
    func_02081100(2, func_02081128(2));
    if ((data_0213c8a0 != 0) && ((func_02080a44() & 3) != 1)) {
        return;
    }
    func_02081964(0x0200002B);
}
