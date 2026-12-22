/* compiler: 1.2/sp2p3 */
/* func_0205aa44 from children-of-mana/src/auto/func_0205aa44.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_02026cb8(s16, void *);
extern s32 _ZN3IRQ7DisableEv();
extern M2C_UNK _ZN3IRQ7RestoreEj(s32);
extern s32 func_0202637c();
extern M2C_UNK func_02026390(s32);
s32 func_02024ca8(s16 arg0, void *arg1, M2C_UNK (*arg2)(), s32 arg3) {
    s32 temp_r0;
    s32 var_r5;

    if (arg3 != 0) {
        var_r5 = func_0202637c();
    } else {
        var_r5 = _ZN3IRQ7DisableEv();
    }
    temp_r0 = func_02026cb8(arg0, arg1);
    if (temp_r0 == 0) {
        if (arg2 != ((void *) 0)) {
            arg2();
        }
        (*(s16 *) ((s8 *) (arg1) + (4))) = arg0;
    }
    if (arg3 != 0) {
        func_02026390(var_r5);
    } else {
        _ZN3IRQ7RestoreEj(var_r5);
    }
    return temp_r0;
}
