/* compiler: 1.2/sp2p3  */
/* func_02009144 from code-lyoko/src/auto/func_02009144.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0207ac9c();
extern M2C_UNK func_0207aef0(s32, void *);
extern s32 func_0207c148();
extern M2C_UNK func_0207c15c(s32);
extern void **data_020c5728;
void func_0207a8a4(s32 arg0) {
    s32 temp_r5;
    void *temp_r4;

    temp_r5 = func_0207c148();
    temp_r4 = *data_020c5728;
    if (arg0 != 0) {
        (*(s32 *) ((s8 *) (temp_r4) + (0x78))) = arg0;
        func_0207aef0(arg0, temp_r4);
    }
    (*(s32 *) ((s8 *) (temp_r4) + (0x64))) = 0;
    func_0207ac9c();
    func_0207c15c(temp_r5);
}
