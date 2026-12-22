/* compiler: 1.2/sp2p3  */
/* func_0201f064 from code-lyoko/src/auto/func_0201f064.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02005f98(void *);
extern M2C_UNK func_0200621c(void *, M2C_UNK *, void *, M2C_UNK *, s32, s32);
extern s32 func_02007c50();
extern M2C_UNK func_02007c64(s32);
extern M2C_UNK func_02010070(M2C_UNK *);
extern void *data_02037e88;
extern M2C_UNK data_02037e8c;
extern M2C_UNK data_020382b0;
extern M2C_UNK func_0200ff84;
void func_02010084(void *arg0) {
    s32 temp_r4;

    temp_r4 = func_02007c50();
    if (data_02037e88 == ((void *) 0)) {
        data_02037e88 = arg0;
        func_02010070(arg0 + 0xC4);
        func_02010070(&data_02037e8c);
        (*(s32 *) ((s8 *) (arg0) + (0xC0))) = 0;
        func_0200621c(arg0, &func_0200ff84, arg0, &data_020382b0, 0x400, 0x14);
        func_02005f98(arg0);
    }
    func_02007c64(temp_r4);
}
