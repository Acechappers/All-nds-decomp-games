/* compiler: 1.2/sp2p3  */
/* func_0203d92c from code-lyoko/src/auto/func_0203d92c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0207b24c();
extern M2C_UNK func_0207b2bc();
extern M2C_UNK func_0209b52c();
extern M2C_UNK func_0209e25c();
extern s32 data_020d51d4;
extern M2C_UNK data_020d5a48;
void func_0209e2c8(void *arg0) {
    func_0207b2bc(&data_020d5a48);
    if (data_020d51d4 != 0) {
        func_0207b2bc(data_020d51d4 + 0x4C8);
    }
    if (((s32) ((*(s32 *) ((s8 *) (arg0) + (0x110))) << 0x1E) >> 0x1F) != 0) {
        func_0209b52c(arg0);
    }
    if (((s32) ((*(s32 *) ((s8 *) (arg0) + (0x110))) << 0x1F) >> 0x1F) != 0) {
        (*(M2C_UNK(**)(void *))((s8 *) (arg0) + (0x16C)))(arg0);
    }
    func_0209e25c(arg0);
    func_0207b24c(&data_020d5a48);
    if (data_020d51d4 == 0) {
        return;
    }
    func_0207b24c(data_020d51d4 + 0x4C8);
}
