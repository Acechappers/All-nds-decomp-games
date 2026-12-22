/* compiler: 1.2/sp3  */
/* NNSi_SndPlayerMain from heroes-of-mana/src/auto/NNSi_SndPlayerMain.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef unsigned char u8;
typedef short s16;
typedef long s32;
typedef unsigned long u32;
typedef struct SndSeqInfo {
    u8 pad0[0x20];
    u8 volume;
} SndSeqInfo;
typedef struct SndPlayer {
    u8 pad0[4];
    SndSeqInfo *seq;
    u8 pad8[0x14];
    u8 fader[0x10];
    u8 status;
    u8 finished;
    u8 pad2e;
    u8 prepared;
    u32 tag;
    u8 pad34[8];
    u8 playerNo;
    u8 pad3d;
    s16 volume;
    u8 vol40;
    u8 vol41;
} SndPlayer;
extern u8 data_02038ca4[];
extern s16 data_02033708[];
extern u32 func_020095b0(void);
extern SndPlayer *func_02023fb0(void *, SndPlayer *);
extern s32 func_02008e08(u32);
extern void func_020218b4(SndPlayer *);
extern void func_02023f04(void *);
extern s32 func_02023f1c(void *);
extern void func_02008ae0(s32, s32);
extern s32 func_02023eec(void *);
extern void func_020219b4(SndPlayer *);
extern void func_02008af8(s32);
void func_02021c9c(void) {
    u32 status;
    SndPlayer *p;
    SndPlayer *next;
    s32 vol;
    s32 a;
    s32 b;
    s32 c;

    status = func_020095b0();
    for (p = func_02023fb0(data_02038ca4, ((void *) 0)); p != ((void *) 0); p = next) {
        next = func_02023fb0(data_02038ca4, p);
        if (!p->finished) {
            if (func_02008e08(p->tag)) {
                p->finished = 1;
            }
        }
        if (p->finished && !(status & (1 << p->playerNo))) {
            func_020218b4(p);
            continue;
        }
        func_02023f04(p->fader);
        a   = data_02033708[p->vol41];
        b   = data_02033708[p->vol40];
        c   = data_02033708[p->seq->volume];
        vol = data_02033708[func_02023f1c(p->fader) >> 8];
        vol += c + (b + a);
        if (vol < -0x8000) {
            vol = -0x8000;
        } else if (vol > 0x7fff) {
            vol = 0x7fff;
        }
        if (vol != p->volume) {
            func_02008ae0(p->playerNo, vol);
            p->volume = vol;
        }
        if (p->status == 2 && func_02023eec(p->fader)) {
            func_020219b4(p);
        }
        if (p->prepared) {
            func_02008af8(p->playerNo);
            p->prepared = 0;
        }
    }
}
