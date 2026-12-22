/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* Unk095560_Unk_095950 from https://github.com/watamelonman/smtsj-decomp src/game/unit_02095560.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned int u32;
extern int func_0205af98(u32 a, u32 b, int c);
int func_0205b074(u32 a, u32 b) {
    return func_0205af98(a, b, 1) != 0;
}
int func_0205af98(u32 slot, u32 input, int mode);
