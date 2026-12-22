/* compiler: 1.2/sp2p3  */
/* func_0201ee94 from code-lyoko/src/auto/func_0201ee94.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02009aa4();
extern s32 func_02009c88(M2C_UNK, M2C_UNK);
extern M2C_UNK func_02009cb0(M2C_UNK, M2C_UNK *);
extern M2C_UNK func_0200f820(M2C_UNK);
extern M2C_UNK func_0200fb6c();
extern M2C_UNK func_0200fc9c();
extern M2C_UNK func_02010084(M2C_UNK *);
extern s32 data_02037cb8;
extern s32 data_02037cbc;
extern s32 data_02037cc0;
extern M2C_UNK data_02037da0;
extern M2C_UNK func_0200fbac;
extern M2C_UNK func_0200fbe0;
extern M2C_UNK func_0200fc60;
void func_0200feb4(void) {
    if (data_02037cb8 != 0) {
        return;
    }
    data_02037cb8 = 1;
    func_0200fb6c();
    data_02037cbc = 0;
    func_02009aa4();
    do {

    } while (func_02009c88(0xD, 1) == 0);
    func_02009cb0(0xD, &func_0200fc60);
    func_0200fc9c();
    func_02009cb0(0xD, ((void *) 0));
    func_02009cb0(0xD, &func_0200fbe0);
    data_02037cc0 = 0;
    func_02010084(&data_02037da0);
    func_02009cb0(0x11, &func_0200fbac);
    func_0200f820(0);
}
