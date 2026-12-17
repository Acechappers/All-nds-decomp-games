/* compiler: 1.2/sp2p3  */
/* func_020710d4 from goldeneye-rogue-agent/src/auto/func_020710d4.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef unsigned char u8;
typedef long s32;
typedef unsigned long u32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0202e2b4(M2C_UNK, M2C_UNK, s32);
extern M2C_UNK func_0202e6e4(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32);
extern s32 func_0205d044(s32);
extern u32 func_02091b38();
extern M2C_UNK data_020bc840;
extern s32 data_020ddbbc;
void func_02071278(s32 *arg0) {
    s32 var_r4;

    if (*arg0 == 0xD419C236) {
        if (func_02091b38() >= 0x514U) {
            var_r4        = func_0205d044(0xF8653C9B);
            data_020ddbbc = func_0205d044(0x100AFF75);
        } else if (func_02091b38() >= 0x3E8U) {
            var_r4        = func_0205d044(0xF8653C9A);
            data_020ddbbc = func_0205d044(0x100AFF74);
        } else if (func_02091b38() >= 0x2BCU) {
            var_r4        = func_0205d044(0xF8653C99);
            data_020ddbbc = func_0205d044(0x100AFF73);
        } else {
            func_02091b38();
            var_r4        = func_0205d044(0xF8653C98);
            data_020ddbbc = func_0205d044(0x100AFF72);
        }
        func_0202e6e4(0x10, 6, 7, 0xF, var_r4);
    } else {
        func_0202e2b4(7, 0xC, func_0205d044(0xFF528E66));
    }
    if ((*(u8 *) ((s8 *) (&data_020bc840) + (3))) == 0) {
        func_0202e2b4(6, 0x17, func_0205d044(0x520B9ACC));
        return;
    }
    func_0202e2b4(6, 0x16, func_0205d044(0x52301E18));
    func_0202e2b4(6, 0x17, func_0205d044(0xF3D3A51A));
}
