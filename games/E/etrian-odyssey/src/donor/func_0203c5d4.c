/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_020bcfc4 from https://github.com/watamelonman/smtsj-decomp src/game/unit_020bcef4.c (license: none), reused by
 * tools/donor_match.py */
typedef signed int s32;
typedef struct Unk0bcef4Selection {
    s32 span, count, start, previous_start, selected, previous_selected, wrap;
} Unk0bcef4Selection;
void func_0203c5d4(Unk0bcef4Selection *s, int index) {
    if (index < 0) {
        index = 0;
    }
    if (s->count <= index) {
        index = s->count - 1;
    }
    s->previous_selected = s->selected;
    s->selected          = index;
    if (s->start <= index && index < s->start + s->span) {
        return;
    }
    s->previous_start = s->start;
    if (s->selected < s->start) {
        s->start = s->selected;
    } else {
        s->start = s->selected - (s->span - 1);
        if (s->start < 0) {
            s->start = 0;
        }
    }
}
