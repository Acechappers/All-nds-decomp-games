/* compiler: 1.2/sp2p3 */
/* func_02063858 from children-of-mana/src/auto/func_02063858.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern s32 _ZN3IRQ7DisableEv();
extern M2C_UNK _ZN3IRQ7RestoreEj(s32);
extern M2C_UNK func_02027980(M2C_UNK);
void func_020273e0(s32 arg0, M2C_UNK arg1) {
    s32 temp_r4;

    temp_r4 = _ZN3IRQ7DisableEv();
    func_02027980(arg1);
    _ZN3IRQ7RestoreEj(temp_r4);
}
