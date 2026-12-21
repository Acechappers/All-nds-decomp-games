/* compiler: 2.0/sp1p5  */
/* OS_InitArena from blue-dragon-awakened-shadow/src/auto/OS_InitArena.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_02004ef8(M2C_UNK);
extern s32 func_02004fdc(M2C_UNK);
extern M2C_UNK func_02005084(M2C_UNK, s32);
extern M2C_UNK func_02005098(M2C_UNK, s32);
extern s32 data_020fc37c;
void func_02004d60(void) {
    if (data_020fc37c != 0) {
        return;
    }
    data_020fc37c = 1;
    func_02005084(0, func_02004ef8(0));
    func_02005098(0, func_02004fdc(0));
    func_02005098(2, 0);
    func_02005084(2, 0);
    func_02005084(3, func_02004ef8(3));
    func_02005098(3, func_02004fdc(3));
    func_02005084(4, func_02004ef8(4));
    func_02005098(4, func_02004fdc(4));
    func_02005084(5, func_02004ef8(5));
    func_02005098(5, func_02004fdc(5));
    func_02005084(6, func_02004ef8(6));
    func_02005098(6, func_02004fdc(6));
}
