/* compiler: 1.2/sp2p3  */
/* func_0203d704 from code-lyoko/src/auto/func_0203d704.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_0207c148();
extern M2C_UNK func_0207c15c(s32);
extern void *func_0209e808(M2C_UNK, M2C_UNK);
extern M2C_UNK func_0209e820(M2C_UNK, void *);
void *func_0209e0e0(M2C_UNK arg0) {
    s32 temp_r5;
    void *temp_r0;
    void *temp_r1;

    temp_r5 = func_0207c148();
    temp_r0 = func_0209e808(arg0, 0);
    if (temp_r0 != ((void *) 0)) {
        func_0209e820(arg0, temp_r0);
        temp_r1                                 = (*(void **) ((s8 *) (temp_r0) + (8)));
        (*(s32 *) ((s8 *) (temp_r1) + (0x11C))) = (s32) ((*(s32 *) ((s8 *) (temp_r1) + (0x11C))) - 1);
    }
    func_0207c15c(temp_r5);
    return temp_r0;
}
