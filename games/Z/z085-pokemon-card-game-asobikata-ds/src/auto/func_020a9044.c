#include "m2c.h"

typedef struct {
    u32 fileId;
    u16 waveArc[4];
} BankInfo;

typedef struct {
    u32 fileId : 24;
    u32 flags : 8;
} WaveArcInfo;

const BankInfo *func_020a87bc(s32 bankNo);
const WaveArcInfo *func_020a8820(s32 waveArcNo);
void *func_020a8ae8(u32 fileId);
void *func_020a9384(u32 fileId, void *heap, s32 b);
s32 func_020a9184(s32 waveArcNo, u32 flag, void *heap, s32 b, void **out);
s32 func_020a9794(void *waveArc, void *bank, s32 i, u32 fileId, void *heap);
void func_020be8bc(void *bank, s32 i, void *waveArc);

s32 func_020a9044(s32 bankNo, u32 flag, void *heap, s32 b, void **out) {
    const BankInfo *info;
    void *bank;
    const WaveArcInfo *wa;
    void *waveArc;
    s32 i;
    s32 result;

    info = func_020a87bc(bankNo);
    if (info == NULL) {
        return 4;
    }
    if (flag & 2) {
        bank = func_020a9384(info->fileId, heap, b);
        if (bank == NULL) {
            return 8;
        }
    } else {
        bank = func_020a8ae8(info->fileId);
    }
    for (i = 0; i < 4; i++) {
        if (info->waveArc[i] == 0xFFFF) {
            continue;
        }
        wa = func_020a8820(info->waveArc[i]);
        if (wa == NULL) {
            return 5;
        }
        result = func_020a9184(info->waveArc[i], flag, heap, b, &waveArc);
        if (result != 0) {
            return result;
        }
        if ((wa->flags & 1) && (flag & 4)) {
            if (func_020a9794(waveArc, bank, i, wa->fileId, heap) == 0) {
                return 9;
            }
        }
        if (bank != NULL && waveArc != NULL) {
            func_020be8bc(bank, i, waveArc);
        }
    }
    if (out != NULL) {
        *out = bank;
    }
    return 0;
}
