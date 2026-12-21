/* compiler: 1.2/sp2p3  */
/* func_0201e84c from code-lyoko/src/auto/func_0201e84c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0204464c(M2C_UNK, M2C_UNK);
extern s32 func_02044b4c();
extern M2C_UNK func_02044b60(s32);
extern s32 func_0204edc4();
extern s32 data_020e79e0;
void func_0204eab4(s32 arg0) {
    M2C_UNK var_r1;
    s32 temp_r4;

    temp_r4       = func_02044b4c();
    data_020e79e0 = arg0;
    if (func_0204edc4() == 0) {
        if (arg0 != 0) {
            var_r1 = 0x1000;
        } else {
            var_r1 = 0x5000;
        }
        func_0204464c(0xF000, var_r1);
    }
    func_02044b60(temp_r4);
}
