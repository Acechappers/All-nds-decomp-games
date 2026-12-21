/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* Unk044904_Unk_044e90 from https://github.com/watamelonman/smtsj-decomp src/game/unit_02044904.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned int u32;
extern u32 data_020e1e44[];
extern void func_020ae420(int arg0);
void func_020ae420(int arg0) {
    if (*data_020e1e44 == 0) {
        *data_020e1e44 = arg0;
    }
}
