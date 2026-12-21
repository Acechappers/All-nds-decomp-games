/* compiler: 2.0/sp1p5  */
/* func_020100a8 from blue-dragon-awakened-shadow/src/auto/func_020100a8.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02005dc8(s32);
extern s32 func_0200a9b0(M2C_UNK, M2C_UNK);
extern s32 func_0200b0a0(M2C_UNK);
extern s32 func_0200b0c0();
void func_0200b234(void) {
    func_02005dc8(0x360000);
    if (func_0200b0c0() == 1) {
        return;
    }
    if (func_0200a9b0(2, 0) != 0) {
        do {
            func_02005dc8(0xA3A47);
        } while (func_0200a9b0(2, 0) != 0);
    }
    if (func_0200b0a0(1) != 0) {
        return;
    }
    do {
        func_02005dc8(0xA);
    } while (func_0200b0a0(1) == 0);
}
