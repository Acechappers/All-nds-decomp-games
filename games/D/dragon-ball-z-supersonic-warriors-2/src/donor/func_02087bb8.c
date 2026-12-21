/* compiler: 1.2/sp2p3  */
/* func_020b5d70 from children-of-mana/src/auto/func_020b5d70.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
extern void func_02008798(void);
extern s32 data_020d91e0;
void func_02087bb8(void) {
    if (data_020d91e0 == 0) {
        return;
    }
    func_02008798();
    data_020d91e0 = 0;
}
