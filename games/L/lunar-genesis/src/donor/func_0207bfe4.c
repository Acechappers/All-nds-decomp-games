/* compiler: 2.0/sp1p5  */
/* func_020539ac from children-of-mana/src/auto/func_020539ac.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
void func_0207bfe4(void *arg0, s32 arg1, s32 arg2) {
    s32 var_r1;
    s32 var_r2;

    var_r1 = arg1;
    var_r2 = arg2;
    if (var_r2 == 0) {
        var_r1 = 0;
    } else if (var_r1 == 0) {
        var_r2 = 0;
    }
    (*(s32 *) ((s8 *) (arg0) + (0x48))) = var_r1;
    (*(s32 *) ((s8 *) (arg0) + (0x4C))) = var_r2;
}
