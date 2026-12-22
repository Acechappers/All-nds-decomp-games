/* compiler: 1.2/sp2p3 */
/* func_02056b68 from need-for-speed-underground-2/src/auto/func_02056b68.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0201d1c4(M2C_UNK, M2C_UNK);
extern s32 func_0201d1e0(M2C_UNK);
extern s32 func_0201d5c8(s32);
extern s32 _ZN3IRQ7DisableEv();
extern M2C_UNK _ZN3IRQ7RestoreEj(s32);
void func_0201dcb0(s32 arg0, s32 arg1, M2C_UNK arg2) {
    s32 temp_r5;
    s32 temp_r4;

    temp_r4 = _ZN3IRQ7DisableEv();
    temp_r5 = func_0201d5c8(arg1);
    if (arg0 == func_0201d1e0(arg2)) {
        func_0201d1c4(arg2, 0);
    }
    func_0201d5c8(temp_r5);
    _ZN3IRQ7RestoreEj(temp_r4);
}
