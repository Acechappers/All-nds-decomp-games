/* compiler: 1.2/sp2p3  */
/* func_02074100 from children-of-mana/src/auto/func_02074100.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef unsigned char u8;
typedef long s32;
typedef s32 M2C_UNK;
extern void func_0209a8a4(M2C_UNK, M2C_UNK);
extern void func_0209aa70(M2C_UNK);
extern void func_0209e7a4(M2C_UNK, M2C_UNK, M2C_UNK);
void func_0209ac10(s32 arg0, s32 arg1) {
    if (arg0 == 0) {
        return;
    }
    if ((*(u8 *) ((s8 *) (arg0) + (0x2C))) == 0) {
        return;
    }
    if (arg1 == 0) {
        func_0209aa70(arg0);
        return;
    }
    func_0209e7a4(arg0 + 0x1C, 0, arg1);
    func_0209a8a4(arg0, 0);
    (*(u8 *) ((s8 *) (arg0) + (0x2C))) = 2U;
}
