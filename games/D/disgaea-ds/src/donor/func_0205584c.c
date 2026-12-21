/* compiler: 2.0/sp1p5  */
/* OS_SleepThread from blue-dragon-awakened-shadow/src/auto/OS_SleepThread.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02055138(s32, void *);
extern M2C_UNK func_02055310();
extern s32 func_0205750c();
extern M2C_UNK func_02057520(s32);
extern M2C_UNK data_020e8038;
void func_0205584c(s32 arg0) {
    s32 temp_r4;
    void *temp_r5;

    temp_r4 = func_0205750c();
    temp_r5 = *(*(void ***) ((s8 *) (&data_020e8038) + (8)));
    if (arg0 != 0) {
        (*(s32 *) ((s8 *) (temp_r5) + (0x78))) = arg0;
        func_02055138(arg0, temp_r5);
    }
    (*(s32 *) ((s8 *) (temp_r5) + (0x64))) = 0;
    func_02055310();
    func_02057520(temp_r4);
}
