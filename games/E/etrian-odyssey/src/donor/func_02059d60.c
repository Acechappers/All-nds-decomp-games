/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* Unk02cad4_ResetGlobals from https://github.com/watamelonman/smtsj-decomp src/game/unit_0202cad4.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned int u32;
typedef struct Unk02cad4Globals {
    u32 unk_00;
    u32 unk_04;
    u32 unk_08;
    u32 phase;
    u32 unknown_10;
    u32 frame_counter;
    u32 unk_18;
} Unk02cad4Globals;
extern Unk02cad4Globals data_020f0cc0;
void func_02059d60(void) {
    Unk02cad4Globals *g = &data_020f0cc0;
    g->unk_00           = -1;
    g->unk_04           = -1;
    g->unk_08           = -1;
}
