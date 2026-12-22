/* compiler: 1.2/sp3  */
/* func_020073dc from heroes-of-mana/src/auto/func_020073dc.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02006b78();
extern M2C_UNK func_0202214c();
extern M2C_UNK func_02023bc0();
extern M2C_UNK func_02006b08();
extern s32 data_020396b4;
extern M2C_UNK data_02039b8c;
void func_02023c24(void *arg0) {
    func_02006b78(&data_02039b8c);
    if (data_020396b4 != 0) {
        func_02006b78(data_020396b4 + 0x4C8);
    }
    if (((s32) ((*(s32 *) ((s8 *) (arg0) + (0x110))) << 0x1E) >> 0x1F) != 0) {
        func_0202214c(arg0);
    }
    if (((s32) ((*(s32 *) ((s8 *) (arg0) + (0x110))) << 0x1F) >> 0x1F) != 0) {
        (*(M2C_UNK(**)(void *))((s8 *) (arg0) + (0x16C)))(arg0);
    }
    func_02023bc0(arg0);
    func_02006b08(&data_02039b8c);
    if (data_020396b4 == 0) {
        return;
    }
    func_02006b08(data_020396b4 + 0x4C8);
}
