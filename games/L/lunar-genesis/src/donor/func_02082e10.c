/* compiler: 1.2/sp2p3  */
/* func_020614b0 from children-of-mana/src/auto/func_020614b0.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02080f8c(void *, M2C_UNK);
extern s32 func_020825dc(M2C_UNK, M2C_UNK, M2C_UNK);
extern void *func_020826fc();
s32 func_02082e10(void) {
    void *temp_r2;
    void *temp_r4;

    temp_r4 = func_020826fc();
    if (func_020825dc(2, 7, 8) != 0) {
        return 0;
    }
    func_02080f8c((*(void **) ((s8 *) (temp_r4) + (4))) + 0xC, 4);
    temp_r2 = (*(void **) ((s8 *) (temp_r4) + (4)));
    if ((*(s32 *) ((s8 *) (temp_r2) + (0xC))) == 1) {
        return 0;
    }
    func_02080f8c(temp_r2 + 0x18E, 4);
    return ((*(u16 *) ((s8 *) ((*(void **) ((s8 *) (temp_r4) + (4)))) + (0x18E))) + 0x1F) & ~0x1F;
}
