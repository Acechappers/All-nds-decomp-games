/* compiler: 2.0/sp1p5  */
/* OS_InitArenaEx from blue-dragon-awakened-shadow/src/auto/OS_InitArenaEx.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_02004908();
extern s32 func_02004ef8(M2C_UNK);
extern s32 func_02004fdc(M2C_UNK);
extern M2C_UNK func_02005084(M2C_UNK, s32);
extern M2C_UNK func_02005098(M2C_UNK, s32);
extern M2C_UNK func_020055b8(s32);
extern M2C_UNK func_020055c0(s32);
extern M2C_UNK data_020fc37c;
void func_02004e64(void) {
    func_02005084(2, func_02004ef8(2));
    func_02005098(2, func_02004fdc(2));
    if (((*(s32 *) ((s8 *) (&data_020fc37c) + (4))) != 0) && ((func_02004908() & 3) != 1)) {
        return;
    }
    func_020055b8(0x0200002B);
    func_020055c0(0x023E0021);
}
