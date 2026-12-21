/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* NNSi_SndArcLoadWaveArc from blue-dragon-awakened-shadow/src/auto/NNSi_SndArcLoadWaveArc.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef unsigned int u32;
typedef int s32;
typedef s32 BOOL;
typedef struct UnkSndWaveArcInfo {
    u32 fileId : 24;
    u32 flags : 8;
} UnkSndWaveArcInfo;
extern void *func_02020e1c(int index);
extern void *func_02021148(u32 fileId);
extern int func_02021880(int waveArcNo, u32 flags, void *heap, BOOL addToArc, void **pData);
extern void *func_02021af0(u32 fileId, void *heap, BOOL addToArc);
extern void *func_02021b5c(u32 fileId, void *heap, BOOL addToArc);
int func_02021880(int waveArcNo, u32 flags, void *heap, BOOL addToArc, void **pData) {
    UnkSndWaveArcInfo *info = func_02020e1c(waveArcNo);
    void *data;

    if (info == 0) {
        return 5;
    }

    if (flags & 4) {
        if (info->flags & 1) {
            data = func_02021b5c(info->fileId, heap, addToArc);
        } else {
            data = func_02021af0(info->fileId, heap, addToArc);
        }
        if (data == 0) {
            return 9;
        }
    } else {
        data = func_02021148(info->fileId);
    }

    if (pData != 0) {
        *pData = data;
    }
    return 0;
}
extern void *func_02021af0(u32 fileId, void *heap, BOOL addToArc);
extern void *func_02021b5c(u32 fileId, void *heap, BOOL addToArc);
