/* compiler: 1.2/sp2p3  */
/* func_02106ec0 from sims-2-the/src/auto/func_02106ec0.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef short s16;
typedef long s32;
extern void *func_020826fc(void);
extern s32 func_020825dc(s32, s32, s32);
extern void func_02080f8c(void *, s32);
extern s16 func_02083ff0(void *, s32, s32, s32, s32);
s32 func_02084338(void (*arg0)(s16 *)) {
    s16 sp4;
    volatile s16 sp6;
    s32 temp_r0;
    u8 *temp_r4;

    temp_r4 = (u8 *) func_020826fc();
    temp_r0 = func_020825dc(2, 9, 0xA);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_02080f8c(*(void **) (temp_r4 + 4) + 0xC, 4);
    if (*(s32 *) (*(u8 **) (temp_r4 + 4) + 0xC) == 0) {
        return 3;
    }
    *(s32 *) (temp_r4 + 0x15C) = 1;
    sp6                        = func_02083ff0(temp_r4 + 0x160, 8, 0xFFFF, 2, 1);
    sp4                        = 0x15;
    arg0(&sp4);
    return 2;
}
