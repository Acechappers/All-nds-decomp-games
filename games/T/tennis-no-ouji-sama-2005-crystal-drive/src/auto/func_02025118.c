/* compiler: 1.2/sp2p3 */
/* func_0205af64 from children-of-mana/src/auto/func_0205af64.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02025024();
extern s32 _ZN3IRQ7DisableEv();
extern M2C_UNK _ZN3IRQ7RestoreEj(s32);
void func_02025118(void *arg0) {
    s32 temp_r4;

    temp_r4                             = _ZN3IRQ7DisableEv();
    (*(s32 *) ((s8 *) (arg0) + (0x64))) = 1;
    func_02025024();
    _ZN3IRQ7RestoreEj(temp_r4);
}
