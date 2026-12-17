/* compiler: 1.2/sp2p3  */
/* func_02070f4c from goldeneye-rogue-agent/src/auto/func_02070f4c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef unsigned char u8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0202e2b4(M2C_UNK, M2C_UNK, s32);
extern s32 func_0205d044(s32);
extern M2C_UNK data_020bc840;
void func_020710f0(void) {
    if ((*(u8 *) ((s8 *) (&data_020bc840) + (3))) == 0) {
        func_0202e2b4(6, 0x17, func_0205d044(0x520B9ACC));
        return;
    }
    func_0202e2b4(6, 0x16, func_0205d044(0x52301E18));
    func_0202e2b4(6, 0x17, func_0205d044(0xF3D3A51A));
}
