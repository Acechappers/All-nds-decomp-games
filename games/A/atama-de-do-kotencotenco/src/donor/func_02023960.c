/* compiler: 2.0/sp1p5  */
/* NNS_SndArcPlayerStartSeqArcEx from tom-and-jerry-tales/src/auto/NNS_SndArcPlayerStartSeqArcEx.c (same code in another game
 * of this workspace), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef long s32;
typedef struct {
    u8 pad0[4];
    u16 f4;
    u8 pad1[2];
    u8 f8;
    u8 f9;
} SeqInfo;
extern s32 *func_02022644(s32);
extern s32 func_020224b4(s32);
extern SeqInfo *func_02023eac(s32, s32);
extern s32 func_020237a0(s32, s32, s32, s32, SeqInfo *, s32, s32, s32);
s32 func_02023960(s32 player, s32 prio, s32 vol, s32 ch, s32 arc, s32 seq) {
    s32 *arcInfo;
    s32 file;
    SeqInfo *info;
    arcInfo = func_02022644(arc);
    if (arcInfo == 0) {
        return 0;
    }
    file = func_020224b4(arcInfo[0]);
    if (file == 0) {
        return 0;
    }
    info = func_02023eac(file, seq);
    if (info == 0) {
        return 0;
    }
    if (ch < 0) {
        ch = info->f8;
    }
    if (vol < 0) {
        vol = info->f4;
    }
    if (prio < 0) {
        prio = info->f9;
    }
    return func_020237a0(player, prio, vol, ch, info, file, arc, seq);
}
