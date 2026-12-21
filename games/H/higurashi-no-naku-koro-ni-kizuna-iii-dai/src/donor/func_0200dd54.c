/* compiler: 2.0/sp1p5  */
/* string_put_char from blue-dragon-awakened-shadow/src/auto/string_put_char.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
void func_0200dd54(void *arg0, s8 arg1) {
    if ((*(s32 *) ((s8 *) (arg0) + (0))) != 0) {
        *(*(s8 **) ((s8 *) (arg0) + (4))) = arg1;
        (*(s32 *) ((s8 *) (arg0) + (0)))  = (s32) ((*(s32 *) ((s8 *) (arg0) + (0))) - 1);
    }
    (*(s8 **) ((s8 *) (arg0) + (4))) = (s8 *) ((*(s8 **) ((s8 *) (arg0) + (4))) + 1);
}
