/* compiler: 1.2/sp2p3  */
/* func_02014ca0 from code-lyoko/src/auto/func_02014ca0.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02043f20(void *, M2C_UNK);
extern s32 func_0204c6fc(M2C_UNK, M2C_UNK, M2C_UNK);
extern void *func_0204c81c();
s32 func_0204cf88(void) {
    void *temp_r1;
    void *temp_r4;

    temp_r4 = func_0204c81c();
    if (func_0204c6fc(2, 7, 8) != 0) {
        return 0;
    }
    func_02043f20((*(void **) ((s8 *) (temp_r4) + (4))) + 0xC, 4);
    temp_r1 = (*(void **) ((s8 *) (temp_r4) + (4)));
    if ((*(s32 *) ((s8 *) (temp_r1) + (0xC))) == 1) {
        return 0;
    }
    func_02043f20(temp_r1 + 0x3C, 4);
    return ((*(u16 *) ((s8 *) ((*(void **) ((s8 *) (temp_r4) + (4)))) + (0x3C))) + 0x1F) & ~0x1F;
}
