/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* Unk0bc1a8_SetPrevWord from https://github.com/watamelonman/smtsj-decomp src/game/unit_020bc1a8.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned int u32;
int func_02088b1c(u32 *p, u32 value) {
    if (p == 0) {
        return 0;
    }
    p[-1] = value;
    return 1;
}
