/* compiler: 1.2/sp2p3  */
/* func_0201e84c from code-lyoko/src/auto/func_0201e84c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0200734c(M2C_UNK, M2C_UNK);
extern s32 func_02007c50();
extern M2C_UNK func_02007c64(s32);
extern s32 func_0200fb30();
extern s32 data_02037ca8;
void func_0200f820(s32 arg0) {
    M2C_UNK var_r1;
    s32 temp_r4;

    temp_r4       = func_02007c50();
    data_02037ca8 = arg0;
    if (func_0200fb30() == 0) {
        if (arg0 != 0) {
            var_r1 = 0x1000;
        } else {
            var_r1 = 0x5000;
        }
        func_0200734c(0xF000, var_r1);
    }
    func_02007c64(temp_r4);
}
