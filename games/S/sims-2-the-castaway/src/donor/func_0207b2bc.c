/* compiler: 1.2/sp2p3  */
/* func_02009bfc from code-lyoko/src/auto/func_02009bfc.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0207a8a4(void *);
extern M2C_UNK func_0207b16c(void *, void *);
extern s32 func_0207c148();
extern M2C_UNK func_0207c15c(s32);
extern M2C_UNK data_020c5730;
void func_0207b2bc(void *arg0) {
    s32 temp_r4;
    void *temp_r0;
    void *temp_r7;

    temp_r4 = func_0207c148();
    temp_r7 = (*(void **) ((s8 *) (&data_020c5730) + (4)));
loop_1:
    temp_r0 = (*(void **) ((s8 *) (arg0) + (8)));
    if (temp_r0 == ((void *) 0)) {
        (*(void **) ((s8 *) (arg0) + (8))) = temp_r7;
        (*(s32 *) ((s8 *) (arg0) + (0xC))) = (s32) ((*(s32 *) ((s8 *) (arg0) + (0xC))) + 1);
        func_0207b16c(temp_r7, arg0);
    } else if (temp_r0 == temp_r7) {
        (*(s32 *) ((s8 *) (arg0) + (0xC))) = (s32) ((*(s32 *) ((s8 *) (arg0) + (0xC))) + 1);
    } else {
        (*(void **) ((s8 *) (temp_r7) + (0x84))) = arg0;
        func_0207a8a4(arg0);
        (*(void **) ((s8 *) (temp_r7) + (0x84))) = ((void *) 0);
        goto loop_1;
    }
    func_0207c15c(temp_r4);
}
