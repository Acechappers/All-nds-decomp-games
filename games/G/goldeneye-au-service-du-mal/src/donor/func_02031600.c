/* compiler: 1.2/sp2p3  */
/* func_02031618 from goldeneye-rogue-agent/src/auto/func_02031618.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02051734(void *, M2C_UNK, s32, void *, void *);
void func_02031600(void *arg0) {
    if ((*(s16 *) ((s8 *) (arg0) + (0xAE))) == 0) {
        return;
    }
    func_02051734(arg0 + 0xB0, 0, 0x1FFF, arg0 + 0x3C, arg0 + 0x18);
}
