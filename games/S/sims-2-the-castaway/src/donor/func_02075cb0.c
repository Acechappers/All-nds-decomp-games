/* compiler: 1.2/sp2p3  */
/* func_0201ee94 from code-lyoko/src/auto/func_0201ee94.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0207c368();
extern s32 func_0207c54c(M2C_UNK, M2C_UNK);
extern M2C_UNK func_0207c574(M2C_UNK, M2C_UNK *);
extern M2C_UNK func_02075610(M2C_UNK);
extern M2C_UNK func_0207595c();
extern M2C_UNK func_02075a98();
extern M2C_UNK func_02075e80(M2C_UNK *);
extern s32 data_020c4ff8;
extern s32 data_020c4ffc;
extern s32 data_020c5000;
extern M2C_UNK data_020c50e0;
extern M2C_UNK func_020759a8;
extern M2C_UNK func_020759dc;
extern M2C_UNK func_02075a5c;
void func_02075cb0(void) {
    if (data_020c4ff8 != 0) {
        return;
    }
    data_020c4ff8 = 1;
    func_0207595c();
    data_020c4ffc = 0;
    func_0207c368();
    do {

    } while (func_0207c54c(0xD, 1) == 0);
    func_0207c574(0xD, &func_02075a5c);
    func_02075a98();
    func_0207c574(0xD, ((void *) 0));
    func_0207c574(0xD, &func_020759dc);
    data_020c5000 = 0;
    func_02075e80(&data_020c50e0);
    func_0207c574(0x11, &func_020759a8);
    func_02075610(0);
}
