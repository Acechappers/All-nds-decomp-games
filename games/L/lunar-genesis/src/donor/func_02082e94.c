/* compiler: 1.2/sp2p3  */
/* func_02061534 from children-of-mana/src/auto/func_02061534.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0207f7bc(s32, s32, s32);
extern M2C_UNK func_02080f8c(s32, s32);
extern s32 func_020826e0();
extern void *func_020826fc();
s32 func_02082e94(s32 arg0) {
    s32 temp_r0;
    void *temp_r4;

    temp_r4 = func_020826fc();
    temp_r0 = func_020826e0();
    if (temp_r0 != 0) {
        return temp_r0;
    }
    if (arg0 == 0) {
        return 6;
    }
    func_02080f8c((*(s32 *) ((s8 *) (temp_r4) + (4))), 0x7B8);
    func_0207f7bc((*(s32 *) ((s8 *) (temp_r4) + (4))), arg0, 0x7B8);
    return 0;
}
