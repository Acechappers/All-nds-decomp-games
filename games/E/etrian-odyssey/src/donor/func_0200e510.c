/* compiler: 1.2/sp2p3  */
/* func_02013e30 from code-lyoko/src/auto/func_02013e30.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02006988(void);
extern void func_0200699c(M2C_UNK);
extern void *data_020e7d2c;
s32 func_0200e510(void) {
    s32 temp_r0;
    s32 var_r4;

    temp_r0 = func_02006988();
    if (data_020e7d2c != ((void *) 0)) {
        var_r4 = (*(s32 *) ((s8 *) (data_020e7d2c) + (0x14C)));
    } else {
        var_r4 = 0;
    }
    func_0200699c(temp_r0);
    return (s32) (u16) var_r4;
}
