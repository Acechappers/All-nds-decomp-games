/* compiler: 1.2/sp3  */
/* func_02028a3c from code-lyoko/src/auto/func_02028a3c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef long s32;
typedef s32 M2C_UNK;
extern void *func_02023e18(void *, M2C_UNK *);
void func_02023bf4(u8 *arg0) {
    M2C_UNK sp0;
    u8 temp_r4;
    void *temp_r0;

    temp_r4 = *arg0;
    temp_r0 = func_02023e18(arg0 + 2, &sp0);
    if (!(temp_r4 & 0x40)) {
        return;
    }
    func_02023e18(temp_r0, &sp0);
}
