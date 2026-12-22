/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_0206d950 from https://github.com/watamelonman/smtsj-decomp src/game/unit_0206d950.c (license: none), reused by
 * tools/donor_match.py */
typedef signed int s32;
typedef signed short s16;
void func_0202eef4(s16 *value, s32 step, s32 limit) {
    s32 next = *value + step;
    if (step >= 0) {
        if (next > limit) {
            next = limit;
        }
    } else {
        if (next < limit) {
            next = limit;
        }
    }
    *value = next;
}
