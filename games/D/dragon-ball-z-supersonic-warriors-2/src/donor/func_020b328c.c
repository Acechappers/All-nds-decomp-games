/* compiler: 1.2/sp2p3  */
/* func_020614b0 from children-of-mana/src/auto/func_020614b0.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020aa6a4(void *, M2C_UNK);
extern s32 func_020b2a60(M2C_UNK, M2C_UNK, M2C_UNK);
extern void *func_020b2b80();
s32 func_020b328c(void) {
    void *temp_r2;
    void *temp_r4;

    temp_r4 = func_020b2b80();
    if (func_020b2a60(2, 7, 8) != 0) {
        return 0;
    }
    func_020aa6a4((*(void **) ((s8 *) (temp_r4) + (4))) + 0xC, 4);
    temp_r2 = (*(void **) ((s8 *) (temp_r4) + (4)));
    if ((*(s32 *) ((s8 *) (temp_r2) + (0xC))) == 1) {
        return 0;
    }
    func_020aa6a4(temp_r2 + 0x18E, 4);
    return ((*(u16 *) ((s8 *) ((*(void **) ((s8 *) (temp_r4) + (4)))) + (0x18E))) + 0x1F) & ~0x1F;
}
