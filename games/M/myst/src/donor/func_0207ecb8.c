/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* NNS_SndMain from https://github.com/Project-Holon/aletheia src/game/arm9/nns_snd_main.c (license: none (MIT = tooling
 * only)), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
typedef signed int s32;
typedef struct NNSSndSystem {
    u32 initialized;
    u32 mode;
    u8 pad08[4];
    void *effectBufferL;
    void *effectBufferR;
    u32 effectBufferSize;
    u8 pad18[4];
    u32 captureActive;
    u32 lockedChannelMask;
    u32 timerChannelMask;
    u32 timerCaptureMask;
    s32 timerAlarmNo;
    u8 pad30[0x0c];
    u8 fader[0x10];
    u32 fadeFinishCheck;
    s32 lastVolume;
} NNSSndSystem;
typedef struct SndFader {
    s32 start;
    s32 target;
    s32 step;
    s32 duration;
} SndFader;
extern void func_0208b02c(u32 chBitMask, int volume, int shift);
extern s32 func_02080ec8(SndFader *fader);
extern void func_02080efc(SndFader *fader);
extern int func_02080f14(SndFader *fader);
extern void func_0207ecb8(void);
extern void func_0207ed38(void);
extern NNSSndSystem data_0217d650;
void func_0207ecb8(void) {
    NNSSndSystem *sndSystem;
    s32 volume;

    sndSystem = &data_0217d650;
    if (sndSystem->initialized == 0) {
        return;
    }
    if (sndSystem->mode != 0) {
        return;
    }

    func_02080efc((struct SndFader *) sndSystem->fader);

    if (sndSystem->fadeFinishCheck != 0 && func_02080f14((struct SndFader *) sndSystem->fader) != 0) {
        func_0207ed38();
        return;
    }

    volume = func_02080ec8((struct SndFader *) sndSystem->fader) >> 8;
    if (volume == sndSystem->lastVolume) {
        return;
    }
    func_0208b02c(sndSystem->timerChannelMask, volume, 0);
    sndSystem->lastVolume = volume;
}
void func_0207ed38(void);
