/* compiler: 2.0/sp1p5  */
/* string_fill_char from blue-dragon-awakened-shadow/src/auto/string_fill_char.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef unsigned long u32;
void func_0200dd84(void *arg0, s8 arg1, s32 arg2) {
    u32 var_ip;
    u32 var_lr;

    if (arg2 <= 0) {
        return;
    }
    var_lr = (*(u32 *) ((s8 *) (arg0) + (0)));
    var_ip = 0;
    if (var_lr > (u32) arg2) {
        var_lr = (u32) arg2;
    }
    for (; var_ip < var_lr; var_ip += 1) {
        *(s8 *) ((*(s32 *) ((s8 *) (arg0) + (4))) + var_ip) = arg1;
    }
    (*(u32 *) ((s8 *) (arg0) + (0))) = (u32) ((*(u32 *) ((s8 *) (arg0) + (0))) - var_lr);
    (*(s32 *) ((s8 *) (arg0) + (4))) = (s32) ((*(s32 *) ((s8 *) (arg0) + (4))) + arg2);
}
