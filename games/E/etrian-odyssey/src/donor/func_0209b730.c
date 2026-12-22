/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* Unk0bcef4_Unk_0bd368 from https://github.com/watamelonman/smtsj-decomp src/game/unit_020bcef4.c (license: none), reused by
 * tools/donor_match.py */
typedef signed int s32;
typedef struct Unk0bcef4Work {
    s32 state;
    s32 UnkField0004;
    s32 mode;
} Unk0bcef4Work;
typedef struct Unk0bcef4Selection {
    s32 span, count, start, previous_start, selected, previous_selected, wrap;
} Unk0bcef4Selection;
extern void func_0204104c(Unk0bcef4Work *record);
void func_0209b730(Unk0bcef4Work *records, Unk0bcef4Selection *selection) {
    func_0204104c(records + (selection->selected - selection->start));
}
