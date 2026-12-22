/* compiler: 1.2/sp2p3 */
#include "m2c.h"
struct Ent {
    u32 off : 24, flags : 8;
};
struct Rec {
    s32 obj;
    u16 ids[4];
};
extern "C" {
extern Rec *func_0213a4dc(s32);
extern s32 func_0213b1c8(s32, s32, void *);
extern s32 func_0213a1cc(s32);
extern u8 *func_0213a478(u16);
extern s32 func_0213b3f0(u16, s32, s32, void *, s32 *);
extern s32 func_0213acc4(s32, s32, s32, u32, s32);
extern void func_02142928(s32, s32, s32);
s32 func_0213b498(s32 id, s32 flags, s32 heap, void *arc, s32 *out) {
    Rec *r = func_0213a4dc(id);
    if (r == 0) {
        return 4;
    }
    s32 bank;
    if (flags & 2) {
        bank = func_0213b1c8(r->obj, heap, arc);
        if (bank == 0) {
            return 8;
        }
    } else {
        bank = func_0213a1cc(r->obj);
    }
    for (s32 i = 0; i < 4; i++) {
        if (r->ids[i] != 0xFFFF) {
            u8 *info = func_0213a478(r->ids[i]);
            if (info == 0) {
                return 5;
            }
            s32 wave;
            s32 res = func_0213b3f0(r->ids[i], flags, heap, arc, &wave);
            if (res != 0) {
                return res;
            }
            if ((info[3] & 1) && (flags & 4) && !func_0213acc4(wave, bank, i, ((Ent *) info)->off, heap)) {
                return 9;
            }
            if (bank != 0 && wave != 0) {
                func_02142928(bank, i, wave);
            }
        }
    }
    if (out != 0) {
        *out = bank;
    }
    return 0;
}
}
