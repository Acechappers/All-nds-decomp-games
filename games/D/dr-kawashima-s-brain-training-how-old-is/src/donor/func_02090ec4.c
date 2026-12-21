/* compiler: 1.2/sp3  */
/* NNSi_SndArcLoadBank from heroes-of-mana/src/auto/NNSi_SndArcLoadBank.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef unsigned short u16;
typedef long s32;
typedef unsigned long u32;
typedef struct {
    u32 fileId;
    u16 waveArc[4];
} BankInfo;
typedef struct {
    u32 fileId : 24;
    u32 flags : 8;
} WaveArcInfo;
extern const BankInfo *func_0209013c(s32 bankNo);
extern const WaveArcInfo *func_020900d8(s32 waveArcNo);
extern void *func_0208fe58(u32 fileId);
extern void *func_02090c20(u32 fileId, void *heap, s32 b);
extern s32 func_02090e28(s32 waveArcNo, u32 flag, void *heap, s32 b, void **out);
extern s32 func_02090770(void *waveArc, void *bank, s32 i, u32 fileId, void *heap);
extern void func_02008f28(void *bank, s32 i, void *waveArc);
s32 func_02090ec4(s32 bankNo, u32 flag, void *heap, s32 b, void **out) {
    const BankInfo *info;
    void *bank;
    const WaveArcInfo *wa;
    void *waveArc;
    s32 i;
    s32 result;

    info = func_0209013c(bankNo);
    if (info == ((void *) 0)) {
        return 4;
    }
    if (flag & 2) {
        bank = func_02090c20(info->fileId, heap, b);
        if (bank == ((void *) 0)) {
            return 8;
        }
    } else {
        bank = func_0208fe58(info->fileId);
    }
    for (i = 0; i < 4; i++) {
        if (info->waveArc[i] == 0xFFFF) {
            continue;
        }
        wa = func_020900d8(info->waveArc[i]);
        if (wa == ((void *) 0)) {
            return 5;
        }
        result = func_02090e28(info->waveArc[i], flag, heap, b, &waveArc);
        if (result != 0) {
            return result;
        }
        if ((wa->flags & 1) && (flag & 4)) {
            if (func_02090770(waveArc, bank, i, wa->fileId, heap) == 0) {
                return 9;
            }
        }
        if (bank != ((void *) 0) && waveArc != ((void *) 0)) {
            func_02008f28(bank, i, waveArc);
        }
    }
    if (out != ((void *) 0)) {
        *out = bank;
    }
    return 0;
}
