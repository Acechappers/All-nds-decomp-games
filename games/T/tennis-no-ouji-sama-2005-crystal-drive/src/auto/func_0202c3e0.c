/* compiler: 1.2/sp2p3 */
/* func_0205e46c from children-of-mana/src/auto/func_0205e46c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK _ZN3IRQ7DisableEv(void);
extern void _ZN3IRQ7RestoreEj(M2C_UNK);
extern s32 data_0204acb8;
s32 func_0202c3e0(void) {
    s32 temp_r0;

    temp_r0 = _ZN3IRQ7DisableEv();
    if (data_0204acb8 != 0) {
        _ZN3IRQ7RestoreEj(temp_r0);
        return 0;
    }
    data_0204acb8 = 1;
    _ZN3IRQ7RestoreEj(temp_r0);
    return 1;
}
