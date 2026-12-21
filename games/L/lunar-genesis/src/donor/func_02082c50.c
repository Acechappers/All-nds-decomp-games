/* compiler: 1.2/sp2p3  */
/* func_020612f0 from children-of-mana/src/auto/func_020612f0.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02080f8c(void *, M2C_UNK);
extern s32 func_020826e0();
extern void *func_020826fc();
u16 func_02082c50(void) {
    u16 temp_r0;
    void *temp_r2;
    void *temp_r4;

    temp_r4 = func_020826fc();
    if (func_020826e0() != 0) {
        return 0U;
    }
    func_02080f8c((*(void **) ((s8 *) (temp_r4) + (4))), 2);
    temp_r2 = (*(void **) ((s8 *) (temp_r4) + (4)));
    temp_r0 = (*(u16 *) ((s8 *) (temp_r2) + (0)));
    switch (temp_r0) {
        case 9:
            func_02080f8c(temp_r2 + 0x17E, 2);
            if ((*(u16 *) ((s8 *) ((*(void **) ((s8 *) (temp_r4) + (4)))) + (0x17E))) == 0) {
                return 0U;
            }
        case 10:
        case 11:
            func_02080f8c((*(void **) ((s8 *) (temp_r4) + (4))) + 0xB8, 2);
            return (*(u16 *) ((s8 *) ((*(void **) ((s8 *) (temp_r4) + (4)))) + (0xB8)));
        default:
            return 0U;
    }
}
