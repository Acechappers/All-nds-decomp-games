/* compiler: 1.2/sp2p3  */
/* func_0213c95c from harvest-moon-ds/src/auto/func_0213c95c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern void *func_0209eb80(M2C_UNK, M2C_UNK);
extern M2C_UNK func_0209eb98(M2C_UNK, void *);
extern s32 func_020aae24();
extern M2C_UNK func_020aae38(s32);
void *func_020a3710(M2C_UNK arg0) {
    s32 temp_r5;
    void *temp_r0;
    void *temp_r1;

    temp_r5 = func_020aae24();
    temp_r0 = func_0209eb80(arg0, 0);
    if (temp_r0 != ((void *) 0)) {
        func_0209eb98(arg0, temp_r0);
        temp_r1                                 = (*(void **) ((s8 *) (temp_r0) + (8)));
        (*(s32 *) ((s8 *) (temp_r1) + (0x118))) = (s32) ((*(s32 *) ((s8 *) (temp_r1) + (0x118))) - 1);
    }
    func_020aae38(temp_r5);
    return temp_r0;
}
