/* compiler: 1.2/b56  */
/* func_02095914 from pokemon-dash/src/auto/func_02095914.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef unsigned char u8;
typedef long s32;
void func_02085ba0(void *arg0) {
    s32 *p;
    s32 v;

    v    = (*(s32 *) ((s8 *) (arg0) + (0x18)));
    p    = (s32 *) ((u8 *) arg0 + 0x24);
    *p   = v;
    p[2] = 0;
}
