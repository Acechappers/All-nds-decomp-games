/* compiler: 1.2/sp2p3  */
/* func_0201f064 from code-lyoko/src/auto/func_0201f064.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02004e6c(void *);
extern M2C_UNK func_020050b4(void *, M2C_UNK *, void *, M2C_UNK *, s32, s32);
extern s32 func_02006988();
extern M2C_UNK func_0200699c(s32);
extern M2C_UNK func_0200f748(M2C_UNK *);
extern void *data_020e7f28;
extern M2C_UNK data_020e7f2c;
extern M2C_UNK data_020e8350;
extern M2C_UNK func_0200f65c;
void func_0200f75c(void *arg0) {
    s32 temp_r4;

    temp_r4 = func_02006988();
    if (data_020e7f28 == ((void *) 0)) {
        data_020e7f28 = arg0;
        func_0200f748(arg0 + 0xC4);
        func_0200f748(&data_020e7f2c);
        (*(s32 *) ((s8 *) (arg0) + (0xC0))) = 0;
        func_020050b4(arg0, &func_0200f65c, arg0, &data_020e8350, 0x400, 0x14);
        func_02004e6c(arg0);
    }
    func_0200699c(temp_r4);
}
