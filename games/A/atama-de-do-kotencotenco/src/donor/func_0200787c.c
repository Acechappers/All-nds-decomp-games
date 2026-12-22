/* compiler: 1.2/sp2p3  */
/* func_0200abf4 from code-lyoko/src/auto/func_0200abf4.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern void func_02007b30(M2C_UNK);
extern M2C_UNK func_02007c50(void);
extern void func_02007c64(M2C_UNK);
extern M2C_UNK data_02035684;
void func_0200787c(s32 arg0) {
    s32 temp_r0;
    void *temp_r0_2;
    void *temp_r1;

    temp_r0 = func_02007c50();
    if ((*(s32 *) ((s8 *) (arg0) + (0))) == 0) {
        func_02007c64(temp_r0);
        return;
    }
    temp_r0_2 = (*(void **) ((s8 *) (arg0) + (0x18)));
    if (temp_r0_2 == ((void *) 0)) {
        (*(void **) ((s8 *) (&data_02035684) + (4))) = (void *) (*(void **) ((s8 *) (arg0) + (0x14)));
    } else {
        (*(void **) ((s8 *) (temp_r0_2) + (0x14))) = (void *) (*(void **) ((s8 *) (arg0) + (0x14)));
    }
    temp_r1 = (*(void **) ((s8 *) (arg0) + (0x14)));
    if (temp_r1 != ((void *) 0)) {
        (*(void **) ((s8 *) (temp_r1) + (0x18))) = temp_r0_2;
    } else {
        (*(void **) ((s8 *) (&data_02035684) + (0))) = temp_r0_2;
        if (temp_r0_2 != ((void *) 0)) {
            func_02007b30((s32) temp_r0_2);
        }
    }
    (*(s32 *) ((s8 *) (arg0) + (0)))    = 0;
    (*(s32 *) ((s8 *) (arg0) + (0x1C))) = 0;
    (*(s32 *) ((s8 *) (arg0) + (0x20))) = 0;
    func_02007c64(temp_r0);
}
