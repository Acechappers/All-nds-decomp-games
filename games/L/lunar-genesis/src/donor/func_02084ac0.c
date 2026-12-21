/* compiler: 1.2/sp2p3  */
/* func_0200c8f8 from goldeneye-au-service-du-mal/src/auto/func_0200c8f8.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_02080abc();
extern M2C_UNK func_02081c74(M2C_UNK);
extern s32 func_02082080(M2C_UNK, M2C_UNK);
extern M2C_UNK func_020820a8(M2C_UNK, M2C_UNK *);
extern M2C_UNK func_02084b2c;
void func_02084ac0(void) {
    func_020820a8(7, &func_02084b2c);
    if (func_02080abc() != 0) {
        return;
    }
    if (func_02082080(7, 1) != 0) {
        return;
    }
    do {
        func_02081c74(0x64);
    } while (func_02082080(7, 1) == 0);
}
