/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* ClearAiUnitLoadCounts from https://github.com/Sinon-Hecate-II/awdordc-decomp src/auto/ov000_0219A584.c (license: none),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef signed int s32;
extern u8 data_020e9520[64];
void func_02017570(void) {
    s32 i   = 0;
    u8 *p   = data_020e9520;
    u8 zero = i;
    do {
        i++;
        *p++ = zero;
    } while (i < 64);
}
