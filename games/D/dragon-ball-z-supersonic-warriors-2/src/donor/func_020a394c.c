/* compiler: 1.2/sp2p3  */
/* func_02076bc8 from children-of-mana/src/auto/func_02076bc8.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020a0834();
extern M2C_UNK func_020a38d8();
extern M2C_UNK func_020aa560();
extern M2C_UNK func_020aa5d0();
extern s32 data_020d9ef4;
extern M2C_UNK data_020da738;
void func_020a394c(void *arg0) {
    func_020aa5d0(&data_020da738);
    if (data_020d9ef4 != 0) {
        func_020aa5d0(data_020d9ef4 + 0x498);
    }
    if (((s32) ((*(s32 *) ((s8 *) (arg0) + (0x10C))) << 0x1E) >> 0x1F) != 0) {
        func_020a0834(arg0);
    }
    if (((s32) ((*(s32 *) ((s8 *) (arg0) + (0x10C))) << 0x1F) >> 0x1F) != 0) {
        (*(M2C_UNK(**)(void *))((s8 *) (arg0) + (0x168)))(arg0);
    }
    func_020a38d8(arg0);
    func_020aa560(&data_020da738);
    if (data_020d9ef4 == 0) {
        return;
    }
    func_020aa560(data_020d9ef4 + 0x498);
}
