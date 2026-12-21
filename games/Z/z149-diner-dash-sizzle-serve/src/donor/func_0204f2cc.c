/* compiler: 1.2/sp2p3  */
/* func_0201f064 from code-lyoko/src/auto/func_0201f064.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020432d8(void *);
extern M2C_UNK func_02043520(void *, M2C_UNK *, void *, M2C_UNK *, s32, s32);
extern s32 func_02044b4c();
extern M2C_UNK func_02044b60(s32);
extern M2C_UNK func_0204f2b8(M2C_UNK *);
extern void *data_020e7ba8;
extern M2C_UNK data_020e7bac;
extern M2C_UNK data_020e7fd0;
extern M2C_UNK func_0204f1cc;
void func_0204f2cc(void *arg0) {
    s32 temp_r4;

    temp_r4 = func_02044b4c();
    if (data_020e7ba8 == ((void *) 0)) {
        data_020e7ba8 = arg0;
        func_0204f2b8(arg0 + 0xC4);
        func_0204f2b8(&data_020e7bac);
        (*(s32 *) ((s8 *) (arg0) + (0xC0))) = 0;
        func_02043520(arg0, &func_0204f1cc, arg0, &data_020e7fd0, 0x400, 0x14);
        func_020432d8(arg0);
    }
    func_02044b60(temp_r4);
}
