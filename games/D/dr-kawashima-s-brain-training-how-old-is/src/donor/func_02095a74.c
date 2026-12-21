/* compiler: 2.0/sp1p5  */
/* func_02029acc from blue-dragon-awakened-shadow/src/auto/func_02029acc.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
void func_02095a74(void *arg0) {
    M2C_UNK (*temp_r1)(arg0);

    temp_r1 = (*(M2C_UNK(**)())((s8 *) (arg0) + (0xC)));
    if (temp_r1 != ((void *) 0)) {
        temp_r1(arg0);
    }
    (*(s32 *) ((s8 *) (arg0) + (0))) = (s32) ((*(s32 *) ((s8 *) (arg0) + (0))) + 1);
}
