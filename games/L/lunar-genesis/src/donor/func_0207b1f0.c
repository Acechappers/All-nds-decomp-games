/* compiler: 1.2/sp2p3  */
/* func_02012eac from goldeneye-au-service-du-mal/src/auto/func_02012eac.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK WaitByLoop(M2C_UNK);
extern s32 func_02081fcc(M2C_UNK, M2C_UNK, M2C_UNK);
void func_0207b1f0(M2C_UNK arg0, M2C_UNK arg1) {
    if (func_02081fcc(0xE, arg0, 0) == 0) {
        return;
    }
    do {
        WaitByLoop(arg1);
    } while (func_02081fcc(0xE, arg0, 0) != 0);
}
