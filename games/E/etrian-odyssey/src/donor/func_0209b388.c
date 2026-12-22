/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_020bd110 from https://github.com/watamelonman/smtsj-decomp src/game/unit_020bcef4.c (license: none), reused by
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
extern void func_02040ce8(Unk0bcef4Work *work, int enabled);
void func_02040ce8(Unk0bcef4Work *work, int enabled);
void func_0209b388(Unk0bcef4Work *records, Unk0bcef4Selection *s) {
    int delta = s->start - s->previous_start;
    int step;
    int i;
    Unk0bcef4Work *source;
    Unk0bcef4Work *dest;
    if (delta == 0) {
        return;
    }
    step = 1;
    i    = 0;
    if (delta < 0) {
        step = -1;
        i    = s->span - 1;
    }
    source = records + delta + i;
    dest   = records + i;
    for (; i >= 0 && i < s->span; i += step) {
        if (i + delta >= 0 && i + delta < s->span) {
            dest->UnkField0004 = source->UnkField0004;
        } else {
            func_02040ce8(dest, 0);
        }
        source += step;
        dest += step;
    }
}
