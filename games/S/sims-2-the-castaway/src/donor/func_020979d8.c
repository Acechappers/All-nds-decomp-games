/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* ClearLinkConnectionDataFlag from https://github.com/Sinon-Hecate-II/awdordc-decomp src/auto/ov009_02224284.c (license:
 * none), reused by tools/donor_match.py */
typedef signed char s8;
typedef signed int s32;
typedef s32 M2C_UNK;
void func_020979d8(void) {
    extern M2C_UNK data_020c7fe8;
    (*(s32 *) ((s8 *) (&data_020c7fe8) + (0x30))) = 0;
}
