/* compiler: 1.2/sp2p3  */
/* func_02074d24 from children-of-mana/src/auto/func_02074d24.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0203c5c4();
void func_0203d0f0(void *arg0) {
    if ((*(s32 *) ((s8 *) (arg0) + (0x44))) == 0) {
        return;
    }
    func_0203c5c4();
    (*(s32 *) ((s8 *) (arg0) + (0x44))) = 0;
    (*(s32 *) ((s8 *) (arg0) + (0x48))) = 0;
}
