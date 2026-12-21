/* compiler: 2.0/sp1p5  */
/* func_0203897c from blue-dragon-plus/src/auto/func_0203897c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020056e8();
extern M2C_UNK data_02105b24;
void func_020055d8(void *arg0) {
    void *temp_r3;

    temp_r3                                         = (*(void **) ((s8 *) (&data_02105b24) + (0x10)));
    (*(void **) ((s8 *) (arg0) + (0x14)))           = temp_r3;
    (*(s32 *) ((s8 *) (arg0) + (0x18)))             = 0;
    (*(void **) ((s8 *) (&data_02105b24) + (0x10))) = arg0;
    if (temp_r3 != ((void *) 0)) {
        (*(void **) ((s8 *) (temp_r3) + (0x18))) = arg0;
        return;
    }
    (*(void **) ((s8 *) (&data_02105b24) + (0xC))) = arg0;
    func_020056e8();
}
