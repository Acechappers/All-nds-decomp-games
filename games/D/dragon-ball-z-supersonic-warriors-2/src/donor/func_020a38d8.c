/* compiler: 1.2/sp2p3  */
/* func_02076b54 from children-of-mana/src/auto/func_02076b54.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020a3764();
extern M2C_UNK func_020a3850();
extern M2C_UNK func_020a3cf4();
extern s32 data_020d9ef4;
extern M2C_UNK data_020da74c;
void func_020a38d8(void *arg0) {
    if (((s32) ((*(s32 *) ((s8 *) (arg0) + (0x10C))) << 0x1F) >> 0x1F) == 0) {
        return;
    }
    func_020a3850(arg0);
    (*(M2C_UNK(**)(void *))((s8 *) (arg0) + (0x160)))(arg0);
    func_020a3764(&data_020da74c, arg0);
    if (data_020d9ef4 != 0) {
        func_020a3764(data_020d9ef4 + 0x4AC, arg0);
    }
    func_020a3cf4(arg0);
}
