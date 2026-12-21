/* compiler: 2.0/sp1p5  */
/* func_02024c34 from crafting-mama/src/auto/func_02024c34.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0200565c(void *, M2C_UNK, M2C_UNK, void (*)(void *), void *);
extern M2C_UNK func_02005c50(void *, M2C_UNK);
void func_0200c078(void *arg0) {
    if ((*(s32(**)(s32))((s8 *) (arg0) + (0x34)))((*(s32 *) ((s8 *) (arg0) + (0x38)))) != 0) {
        func_02005c50(arg0, 1);
        return;
    }
    func_0200565c(arg0 + 0xC, 0xC0, 0x107, func_0200c078, arg0);
}
