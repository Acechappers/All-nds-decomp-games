/* compiler: 1.2/sp2p3  */
/* func_02009144 from code-lyoko/src/auto/func_02009144.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02006480();
extern M2C_UNK func_020066d4(s32, void *);
extern s32 func_02007c50();
extern M2C_UNK func_02007c64(s32);
extern void **data_02035354;
void func_0200604c(s32 arg0) {
    s32 temp_r5;
    void *temp_r4;

    temp_r5 = func_02007c50();
    temp_r4 = *data_02035354;
    if (arg0 != 0) {
        (*(s32 *) ((s8 *) (temp_r4) + (0x78))) = arg0;
        func_020066d4(arg0, temp_r4);
    }
    (*(s32 *) ((s8 *) (temp_r4) + (0x64))) = 0;
    func_02006480();
    func_02007c64(temp_r5);
}
