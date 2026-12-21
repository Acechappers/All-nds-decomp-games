/* compiler: 1.2/sp3  */
/* func_020d3bf8 from eyeshield-21/src/auto/func_020d3bf8.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020244e4(void *, s32 *, s32);
extern M2C_UNK func_02023b78(void *, s32 *, s32);
void func_020242a8(void *arg0, s32 *arg1, void *arg2, s32 arg3) {
    s32 temp_r1;
    s32 temp_r2;
    void *temp_r3;

    func_020244e4(arg0, arg1, arg3);
    temp_r2                                = (*(s32 *) ((s8 *) (arg0) + (0x18)));
    temp_r1                                = (*(s32 *) ((s8 *) (arg2) + (8)));
    temp_r3                                = (void *) (temp_r2 + temp_r1);
    *(s32 *) (temp_r2 + temp_r1)           = (*(s32 *) ((s8 *) (arg0) + (4)));
    (*(s32 *) ((s8 *) (temp_r3) + (4)))    = (s32) (*(s32 *) ((s8 *) (arg0) + (0)));
    (*(s32 *) ((s8 *) (temp_r3) + (8)))    = (s32) (*(s32 *) ((s8 *) (arg0) + (8)));
    (*(s32 *) ((s8 *) (temp_r3) + (0x14))) = arg3;
    func_02023b78(arg0, arg1, *arg1 + (*(s32 *) ((s8 *) (arg2) + (4))));
}
