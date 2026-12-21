/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* Sound_UpdateDriverIfEnabled from https://github.com/Sinon-Hecate-II/awdordc-decomp src/auto/main_0208FE7C.c (license: none),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef unsigned char u8;
typedef signed int s32;
typedef s32 M2C_UNK;
void func_02034994(void) {
    extern M2C_UNK data_021092c4;
    void func_0203e7f4(void);

    if ((*(u8 *) ((s8 *) (&data_021092c4) + (0x00))) == 0) {
        return;
    }
    func_0203e7f4();
}
