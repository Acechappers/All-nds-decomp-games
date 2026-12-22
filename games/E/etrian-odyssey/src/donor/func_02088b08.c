/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* Unk0bc1a8_GetHeaderWord4 from https://github.com/watamelonman/smtsj-decomp src/game/unit_020bc1a8.c (license: none), reused
 * by tools/donor_match.py */
typedef unsigned int u32;
typedef unsigned char u8;
extern int func_02088b08(u8 *p);
int func_02088b08(u8 *p) {
    if (p == 0) {
        return 0xffff;
    }
    return (*(u32 *) ((u8 *) (p) + (-4)));
}
