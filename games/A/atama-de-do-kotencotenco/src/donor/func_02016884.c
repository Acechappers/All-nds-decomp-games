/* compiler: 2.0/sp1p5  */
/* func_02016b04 from gakuen-alice-waku-waku-happy-friends/src/auto/func_02016b04.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
void func_02016884(void *arg0) {
    s32 temp_r1;

    temp_r1                          = (*(s32 *) ((s8 *) (arg0) + (8))) - 1;
    (*(s32 *) ((s8 *) (arg0) + (8))) = temp_r1;
    if (temp_r1 != 0) {
        return;
    }
    if (arg0 == ((void *) 0)) {
        return;
    }
    (*(M2C_UNK(**)())((s8 *) ((*(void **) ((s8 *) (arg0) + (0)))) + (4)))(arg0);
}
