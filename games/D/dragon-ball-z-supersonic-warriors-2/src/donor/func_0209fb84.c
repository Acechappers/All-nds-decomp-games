/* compiler: 1.2/sp2p3  */
/* func_02073db0 from children-of-mana/src/auto/func_02073db0.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0209eb98(s32, void *);
extern M2C_UNK func_020a1890();
extern M2C_UNK data_020d98f4;
void func_0209fb84(void *arg0) {
    void *temp_r1;

    if ((*(s32 *) ((s8 *) (arg0) + (8))) == 0) {
        return;
    }
    func_020a1890();
    temp_r1 = (*(void **) ((s8 *) (arg0) + (0xC)));
    if (temp_r1 != ((void *) 0)) {
        (*(s32 *) ((s8 *) (temp_r1) + (8))) = 0;
        return;
    }
    func_0209eb98(((*(s32 *) ((s8 *) (arg0) + (0x10))) * 0x24) + (s32) &data_020d98f4 + 0xC, arg0);
}
