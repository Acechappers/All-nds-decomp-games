/* compiler: 1.2/sp2p3  */
/* func_0203d5d4 from code-lyoko/src/auto/func_0203d5d4.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0207b24c();
extern M2C_UNK func_0207b2bc();
extern M2C_UNK func_0209b5b8();
extern M2C_UNK func_0209e2c8();
extern s32 data_020d51d4;
extern M2C_UNK data_020d5a48;
void func_0209dffc(s32 arg0, s32 arg1, void *arg2) {
    if (arg0 != (*(s32 *) ((s8 *) (arg2) + (0x12C)))) {
        return;
    }
    func_0207b2bc(&data_020d5a48);
    if (data_020d51d4 != 0) {
        func_0207b2bc(data_020d51d4 + 0x4C8);
    }
    func_0209e2c8(arg2);
    (*(s32 *) ((s8 *) (arg2) + (0x12C))) = 0;
    (*(s32 *) ((s8 *) (arg2) + (0x130))) = 0;
    (*(s8 *) ((s8 *) (arg2) + (0x124)))  = 0;
    if ((s32) (*(s32 *) ((s8 *) (arg2) + (0x120))) > 0) {
        func_0209b5b8(arg2);
        (*(s32 *) ((s8 *) (arg2) + (0x120))) = 0;
    }
    func_0207b24c(&data_020d5a48);
    if (data_020d51d4 == 0) {
        return;
    }
    func_0207b24c(data_020d51d4 + 0x4C8);
}
