/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* ActorSlot_SetFlag8 from https://github.com/Yokimitsuro/khrecoded-decomp src/calls/ActorSlot_SetFlag8.c (license: CC0-1.0),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef int BOOL;
typedef struct {
    u8 pad_00[8];
    u16 flags;
} ActorSlot;
void func_02044e60(ActorSlot *slot, BOOL enable) {
    if (enable) {
        slot->flags |= 8;
    } else {
        slot->flags &= ~8;
    }
}
