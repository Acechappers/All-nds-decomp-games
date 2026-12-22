/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_0206b6e0 from https://github.com/watamelonman/smtsj-decomp src/game/unit_0206ae94.c (license: none), reused by
 * tools/donor_match.py */
typedef signed int s32;
typedef signed short s16;
extern const s16 data_020bb3f8[];
extern const s16 data_020bb3f8[];
extern void func_02003618(s32 a, s32 b);
extern void func_02003654(s32 a, s32 b);
extern void func_020035dc(s32 a, s32 b);
static inline s32 Unk06ae94_WrapAngle(s32 angle) {
    if (angle >= 360) {
        angle %= 360;
    }
    if (angle < 0) {
        if (angle <= -360) {
            angle %= 360;
        }
        angle += 360;
    }
    return angle;
}
static inline s32 Unk06ae94_SinIndex(s32 angle) {
    return ((360 - Unk06ae94_WrapAngle(angle)) * 182) >> 4;
}
void func_0202c498(s32 x, s32 y, s32 z) {
    s32 a;

    if (y != 0) {
        a = Unk06ae94_SinIndex(y);
        func_02003618(data_020bb3f8[a * 2], data_020bb3f8[(a * 2) + 1]);
    }
    if (x != 0) {
        a = Unk06ae94_SinIndex(x);
        func_02003654(data_020bb3f8[a * 2], data_020bb3f8[(a * 2) + 1]);
    }
    if (z != 0) {
        a = Unk06ae94_SinIndex(z);
        func_020035dc(data_020bb3f8[a * 2], data_020bb3f8[(a * 2) + 1]);
    }
}
