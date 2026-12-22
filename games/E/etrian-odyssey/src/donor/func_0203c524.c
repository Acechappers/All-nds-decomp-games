/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_020bcf14 from https://github.com/watamelonman/smtsj-decomp src/game/unit_020bcef4.c (license: none), reused by
 * tools/donor_match.py */
typedef signed int s32;
typedef struct Unk0bcef4Selection {
    s32 span, count, start, previous_start, selected, previous_selected, wrap;
} Unk0bcef4Selection;
void func_0203c524(Unk0bcef4Selection *s, int count) {
    int old  = s->count;
    int i    = 0;
    s->count = count;
    for (; i < old; i++) {
        if (s->count > s->selected) {
            break;
        }
        if (s->start > 0) {
            s->start--;
        }
        s->selected--;
    }
    for (i = 0; i < old; i++) {
        if (s->count - s->start >= s->span) {
            break;
        }
        if (s->start <= 0) {
            break;
        }
        s->start--;
    }
    if (s->span <= s->selected - s->start) {
        s->selected = s->start + s->span - 1;
    }
}
