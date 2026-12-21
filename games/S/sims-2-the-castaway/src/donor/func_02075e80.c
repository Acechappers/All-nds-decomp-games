/* compiler: 1.2/sp2p3  */
/* func_0201f064 from code-lyoko/src/auto/func_0201f064.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0207a7f0(void *);
extern M2C_UNK func_0207aa38(void *, M2C_UNK *, void *, M2C_UNK *, s32, s32);
extern s32 func_0207c148();
extern M2C_UNK func_0207c15c(s32);
extern M2C_UNK func_02075e6c(M2C_UNK *);
extern void *data_020c51c8;
extern M2C_UNK data_020c51cc;
extern M2C_UNK data_020c55f0;
extern M2C_UNK func_02075d80;
void func_02075e80(void *arg0) {
    s32 temp_r4;

    temp_r4 = func_0207c148();
    if (data_020c51c8 == ((void *) 0)) {
        data_020c51c8 = arg0;
        func_02075e6c(arg0 + 0xC4);
        func_02075e6c(&data_020c51cc);
        (*(s32 *) ((s8 *) (arg0) + (0xC0))) = 0;
        func_0207aa38(arg0, &func_02075d80, arg0, &data_020c55f0, 0x400, 0x14);
        func_0207a7f0(arg0);
    }
    func_0207c15c(temp_r4);
}
