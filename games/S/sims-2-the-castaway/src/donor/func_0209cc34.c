/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02076310 from children-of-mana/src/auto/func_02076310.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef int s32;
typedef s32 BOOL;
extern void func_0207e578(void *bank, int index, void *waveArc);
typedef struct UnkSndWaveArc UnkSndWaveArc;
typedef struct UnkSndWaveArcLink {
    UnkSndWaveArc *waveArc;
    struct UnkSndWaveArcLink *next;
} UnkSndWaveArcLink;
struct UnkSndWaveArc {
    u8 unk_00[8];
    u32 fileSize;
    u8 unk_0c[4];
    u8 blockHeader[8];
    UnkSndWaveArcLink *topLink;
    u32 reserved[7];
    u32 waveCount;
    u32 waveOffset[0];
};
typedef struct UnkSndBankInfo {
    u32 fileId;
    u16 waveArcNo[4];
} UnkSndBankInfo;
typedef struct UnkSndWaveArcInfo {
    u32 fileId : 24;
    u32 flags : 8;
} UnkSndWaveArcInfo;
extern void *func_0209bc6c(int index);
extern void *func_0209bc08(int index);
extern void *func_0209b95c(u32 fileId);
extern int func_0209cc34(int bankNo, u32 flags, void *heap, BOOL addToArc, void **pData);
extern int func_0209cb8c(int waveArcNo, u32 flags, void *heap, BOOL addToArc, void **pData);
extern void *func_0209c964(u32 fileId, void *heap, BOOL addToArc);
extern BOOL func_0209c460(UnkSndWaveArc *waveArc, void *bank, int index, u32 fileId, void *heap);
int func_0209cc34(int bankNo, u32 flags, void *heap, BOOL addToArc, void **pData) {
    UnkSndBankInfo *info = func_0209bc6c(bankNo);
    void *bank;
    int i;

    if (info == 0) {
        return 4;
    }

    if (flags & 2) {
        bank = func_0209c964(info->fileId, heap, addToArc);
        if (bank == 0) {
            return 8;
        }
    } else {
        bank = func_0209b95c(info->fileId);
    }

    for (i = 0; i < 4; i++) {
        UnkSndWaveArcInfo *waveArcInfo;
        void *waveArc;
        int result;

        if (info->waveArcNo[i] == 0xFFFF) {
            continue;
        }

        waveArcInfo = func_0209bc08(info->waveArcNo[i]);
        if (waveArcInfo == 0) {
            return 5;
        }

        result = func_0209cb8c(info->waveArcNo[i], flags, heap, addToArc, &waveArc);
        if (result != 0) {
            return result;
        }

        if ((waveArcInfo->flags & 1) && (flags & 4)) {
            if (!func_0209c460(waveArc, bank, i, waveArcInfo->fileId, heap)) {
                return 9;
            }
        }

        if (bank != 0 && waveArc != 0) {
            func_0207e578(bank, i, waveArc);
        }
    }

    if (pData != 0) {
        *pData = bank;
    }
    return 0;
}
extern int func_0209cb8c(int waveArcNo, u32 flags, void *heap, BOOL addToArc, void **pData);
extern void *func_0209c964(u32 fileId, void *heap, BOOL addToArc);
extern BOOL func_0209c460(UnkSndWaveArc *waveArc, void *bank, int index, u32 fileId, void *heap);
