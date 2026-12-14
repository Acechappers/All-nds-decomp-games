/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct {
    u8 pad[0x108];
    u64 played;
    u64 total;
    u8 *bufL;
    u8 *bufR;
    u32 f120;
    u32 nblk;
} Movie;

typedef struct {
    u8 pad[0xAC];
    u32 vol : 7;
    u32 rest : 25;
} SndCfg;

extern Movie *data_ov110_020e3dc0;
extern SndCfg *data_0203678c;
u64 _ull_mod(u64, u64);
void MI_CpuCopy8(const void *, void *, u32);
void DC_StoreRange(void *, u32);
void SND_LockChannel(s32, s32);
void func_0201089c(s32, s32, const void *, s32, s32, s32, s32, s32, s32, s32);
void SND_SetupAlarm(s32, s32, s32, void (*)(void), s32);
void SND_StartTimer(s32, s32, s32, s32);
s32 SND_FlushCommand(s32);
void VXmovie_SoundCallbackFunction(void);

void VXmovie_StartSoundStream(u32 rate) {
    u16 tmp[0x80];
    u32 j;
    u32 i;
    u32 n;
    u32 timer;
    s32 period;

    n = (u32) _ull_mod(data_ov110_020e3dc0->played, data_ov110_020e3dc0->nblk) << 7;
    if (n != 0) {
        for (i = 0; i < n; i += 0x80) {
            MI_CpuCopy8(data_ov110_020e3dc0->bufL, tmp, 0x100);
            for (j = 0; j < (data_ov110_020e3dc0->nblk - 1) << 7; j++) {
                MI_CpuCopy8(data_ov110_020e3dc0->bufL + j * 2 + 0x100, data_ov110_020e3dc0->bufL + j * 2, 0x100);
            }
            MI_CpuCopy8(tmp, data_ov110_020e3dc0->bufL + ((data_ov110_020e3dc0->nblk - 1) << 8), 0x100);
            MI_CpuCopy8(data_ov110_020e3dc0->bufR, tmp, 0x100);
            for (j = 0; j < (data_ov110_020e3dc0->nblk - 1) << 7; j++) {
                MI_CpuCopy8(data_ov110_020e3dc0->bufR + j * 2 + 0x100, data_ov110_020e3dc0->bufR + j * 2, 0x100);
            }
            MI_CpuCopy8(tmp, data_ov110_020e3dc0->bufR + ((data_ov110_020e3dc0->nblk - 1) << 8), 0x100);
        }
        data_ov110_020e3dc0->total -= data_ov110_020e3dc0->played;
        data_ov110_020e3dc0->played = 0;
        data_ov110_020e3dc0->f120   = (u32) data_ov110_020e3dc0->total << 7;
    }
    timer  = 0xFFB0FF / rate;
    period = timer * 4;
    DC_StoreRange(data_ov110_020e3dc0->bufL, data_ov110_020e3dc0->nblk << 8);
    DC_StoreRange(data_ov110_020e3dc0->bufR, data_ov110_020e3dc0->nblk << 8);
    SND_LockChannel(0x30, 0);
    func_0201089c(4, 1, data_ov110_020e3dc0->bufL, 1, 0, (data_ov110_020e3dc0->nblk << 7) >> 1, data_0203678c->vol, 0, timer,
                  0);
    func_0201089c(5, 1, data_ov110_020e3dc0->bufR, 1, 0, (data_ov110_020e3dc0->nblk << 7) >> 1, data_0203678c->vol, 0, timer,
                  0x7F);
    SND_SetupAlarm(0, period, period, VXmovie_SoundCallbackFunction, 0);
    SND_StartTimer(0x30, 0, 1, 0);
    SND_FlushCommand(1);
}
