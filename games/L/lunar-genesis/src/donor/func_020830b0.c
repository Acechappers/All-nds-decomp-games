/* compiler: 1.2/sp2p3  */
/* func_02061750 from children-of-mana/src/auto/func_02061750.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0207f7f4(void *, M2C_UNK, M2C_UNK);
extern M2C_UNK func_0207f888(s32, void *, M2C_UNK);
extern M2C_UNK func_02080fa8(u16 *, s32);
extern s32 func_020825dc(M2C_UNK, M2C_UNK);
extern void *func_020826fc();
extern s32 func_0208270c(M2C_UNK, M2C_UNK);
extern M2C_UNK func_02082860(M2C_UNK, M2C_UNK);
s32 func_020830b0(M2C_UNK arg0, u16 *arg1, s32 arg2, s32 arg3, u16 arg4) {
    s32 temp_r0;
    s32 var_r0;
    void *temp_r4;

    temp_r0 = func_020825dc(1, 2);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    if (arg1 == ((void *) 0)) {
        return 6;
    }
    func_02080fa8(arg1, *arg1 * 2);
    func_02082860(0xC, arg0);
    temp_r4                              = (*(void **) ((s8 *) (func_020826fc()) + (0xC)));
    (*(s16 *) ((s8 *) (temp_r4) + (0)))  = 0xC;
    (*(u16 **) ((s8 *) (temp_r4) + (4))) = arg1;
    if (arg2 != 0) {
        func_0207f888(arg2, temp_r4 + 8, 0x18);
    } else {
        func_0207f7f4(temp_r4 + 8, 0, 0x18);
    }
    (*(s32 *) ((s8 *) (temp_r4) + (0x20))) = arg3;
    (*(u16 *) ((s8 *) (temp_r4) + (0x26))) = arg4;
    var_r0                                 = func_0208270c(0xC, 0);
    if (var_r0 == 0) {
        var_r0 = 2;
    }
    return var_r0;
}
