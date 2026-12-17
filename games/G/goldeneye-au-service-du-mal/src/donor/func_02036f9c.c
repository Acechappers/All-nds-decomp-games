/* compiler: 1.2/sp2p3  */
/* func_02036fb4 from goldeneye-rogue-agent/src/auto/func_02036fb4.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02036e48();
extern M2C_UNK func_02040404(s32, void *);
extern M2C_UNK data_020c511c;
void func_02036f9c(void *arg0) {
    void *temp_r1;

    if ((*(s32 *) ((s8 *) (arg0) + (8))) == 0) {
        return;
    }
    func_02036e48();
    temp_r1 = (*(void **) ((s8 *) (arg0) + (0xC)));
    if (temp_r1 != ((void *) 0)) {
        (*(s32 *) ((s8 *) (temp_r1) + (8))) = 0;
        return;
    }
    func_02040404(((*(s32 *) ((s8 *) (arg0) + (0x10))) * 0x1C) + (s32) &data_020c511c + 0xC, arg0);
}
