/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* Arm7CommandWait from https://github.com/Sinon-Hecate-II/awdordc-decomp src/auto/main_0200DD40.c (license: none), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef signed int s32;
typedef s32 M2C_UNK;
void func_0200ba08(void) {
    s32 func_020072c0();
    M2C_UNK func_020093e0();
    extern M2C_UNK data_020e5c4c;
    extern s32 data_020e5c64;
    s32 *busy = &data_020e5c64;
    if ((*(s32 *) ((s8 *) (&data_020e5c4c) + (0x18))) == 0) {
        return;
    }
    do {
        if (func_020072c0() == 0x80) {
            func_020093e0();
        }
    } while (*busy != 0);
}
