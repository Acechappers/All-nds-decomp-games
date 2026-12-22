/* compiler: 1.2/sp2p3  */
/* func_0201ee94 from code-lyoko/src/auto/func_0201ee94.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02008dd0();
extern s32 func_02008fb4(M2C_UNK, M2C_UNK);
extern M2C_UNK func_02008fdc(M2C_UNK, M2C_UNK *);
extern M2C_UNK func_0200eef8(M2C_UNK);
extern M2C_UNK func_0200f244();
extern M2C_UNK func_0200f374();
extern M2C_UNK func_0200f75c(M2C_UNK *);
extern s32 data_020e7d6c;
extern s32 data_020e7d70;
extern s32 data_020e7d74;
extern M2C_UNK data_020e7e40;
extern M2C_UNK func_0200f284;
extern M2C_UNK func_0200f2b8;
extern M2C_UNK func_0200f338;
void func_0200f58c(void) {
    if (data_020e7d6c != 0) {
        return;
    }
    data_020e7d6c = 1;
    func_0200f244();
    data_020e7d70 = 0;
    func_02008dd0();
    do {

    } while (func_02008fb4(0xD, 1) == 0);
    func_02008fdc(0xD, &func_0200f338);
    func_0200f374();
    func_02008fdc(0xD, ((void *) 0));
    func_02008fdc(0xD, &func_0200f2b8);
    data_020e7d74 = 0;
    func_0200f75c(&data_020e7e40);
    func_02008fdc(0x11, &func_0200f284);
    func_0200eef8(0);
}
