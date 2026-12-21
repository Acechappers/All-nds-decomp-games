/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* SetMapEditorUnitKind from https://github.com/Sinon-Hecate-II/awdordc-decomp src/auto/ov007_02211200.c (license: none),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef unsigned char u8;
typedef signed int s32;
void func_02066214(s32 arg0) {
    extern u8 data_020d6400;
    (*(u8 *) ((s8 *) (&data_020d6400) + (8))) = arg0;
}
