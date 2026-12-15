/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"
typedef struct Pat {
    u16 h0;
    u16 pad : 14;
    u16 sel : 2;
} Pat;
typedef struct Ref {
    u32 pad : 11;
    u32 idx : 8;
    u32 pad1 : 13;
} Ref;
typedef struct Obj {
    u32 pad0 : 7;
    u32 f7 : 1;
    u32 anim : 3;
    u32 pad1 : 3;
    u32 frame : 8;
    u32 pad2 : 8;
    u32 f30 : 1;
    u32 f31 : 1;
    u8 padA[0xc];
    Pat *p4;
    u8 pad4[0x1a];
    u16 h2e;
    u8 pad5[0xc];
    s32 f3c;
    u8 pad6[0x74];
    s32 fb4;
    s32 fb8;
    s32 fbc;
    u8 pad7[0x28];
    Ref *fe8;
    u8 pad8[0x20];
    s32 f10c;
} Obj;
typedef struct Ent {
    u32 pad : 11;
    u32 flag : 1;
    u32 pad1 : 11;
    u32 st : 3;
    u32 tab : 6;
} Ent;
typedef struct G {
    u8 pad[0x10];
    Ent *f10;
} G;
typedef struct E {
    u8 pad[0x4dc];
    s32 f4dc;
    s32 f4e0;
    s32 f4e4;
} E;
extern G *data_0203673c;
extern u8 data_ov003_020a7b78[];
extern E *data_ov000_02051548;
extern void SetUnitStatusIcon(Obj *, s32);
extern void changeAnimationObj(Obj *, s32, s32);
extern void DeleteObjPatOne(s32, s32);
extern Pat *getNewPattern(s32, s32);
extern void ReleaseTexBefore(s32);
extern void CancelTransTex2Vram(Obj *);
extern void SetUseWaza(Obj *, s32, s32);

void PutStatusGra(Obj *o) {
    s32 idx = o->fe8->idx;
    switch ((data_0203673c->f10 + 2)[idx].st) {
        case 1:
            SetUnitStatusIcon(o, idx);
            if ((data_0203673c->f10 + 2)[o->fe8->idx].flag) {
                o->f31 = 1;
            }
            break;
        case 2:
            o->frame = 9;
            o->h2e   = 0;
            changeAnimationObj(o, data_ov003_020a7b78[(data_0203673c->f10 + 2)[o->fe8->idx].tab], o->anim);
            break;
        case 3:
            DeleteObjPatOne(o->p4->h0, o->p4->sel);
            o->frame = 10;
            o->h2e   = 0;
            o->fbc   = data_ov000_02051548->f4e0;
            o->f7    = 1;
            o->p4    = getNewPattern(3, 2);
            ReleaseTexBefore(o->fb8);
            ReleaseTexBefore(o->fb4);
            o->fb8 = -1;
            o->fb4 = -1;
            CancelTransTex2Vram(o);
            o->f10c = 0;
            o->f30  = 1;
            changeAnimationObj(o, 0, o->anim);
            break;
        case 4:
            DeleteObjPatOne(o->p4->h0, o->p4->sel);
            o->frame = 10;
            o->h2e   = 0;
            o->fbc   = data_ov000_02051548->f4dc;
            o->f7    = 1;
            o->p4    = getNewPattern(4, 2);
            ReleaseTexBefore(o->fb8);
            ReleaseTexBefore(o->fb4);
            o->fb8 = -1;
            o->fb4 = -1;
            CancelTransTex2Vram(o);
            o->f10c = 0;
            o->f30  = 1;
            changeAnimationObj(o, 0, o->anim);
            break;
        case 5:
            DeleteObjPatOne(o->p4->h0, o->p4->sel);
            o->frame = 0;
            o->f3c   = 0;
            o->h2e   = 0;
            o->fbc   = data_ov000_02051548->f4e4;
            o->f7    = 1;
            o->p4    = getNewPattern(5, 2);
            ReleaseTexBefore(o->fb8);
            ReleaseTexBefore(o->fb4);
            o->fb8 = -1;
            o->fb4 = -1;
            CancelTransTex2Vram(o);
            o->f10c = 0;
            o->f30  = 1;
            changeAnimationObj(o, 0, o->anim);
            SetUseWaza(o, 0, 0);
            break;
    }
}
