/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* NNSi_SndCaptureReset from https://github.com/Project-Holon/aletheia src/game/arm9/nns_snd_main.c (license: none (MIT =
 * tooling only)), reused by tools/donor_match.py */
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
extern void func_0208af20(u32 chBitMask, u32 capBitMask, u32 alarmBitMask, u32 flags);
extern void func_020871f0(u32 data, void *destp, u32 size);
extern void func_02088ac4(void *startAddr, unsigned long nBytes);
extern void func_0207ee78(void);
extern NNSSndSystem data_0217d650;
void func_0207ee78(void) {
    NNSSndSystem *sndSystem = &data_0217d650;
    u32 alarmMask;

    if (sndSystem->initialized == 0) {
        return;
    }
    sndSystem->captureActive = 0;
    func_020871f0(0, sndSystem->effectBufferL, sndSystem->effectBufferSize);
    func_020871f0(0, sndSystem->effectBufferR, sndSystem->effectBufferSize);
    func_02088ac4(sndSystem->effectBufferL, sndSystem->effectBufferSize);
    func_02088ac4(sndSystem->effectBufferR, sndSystem->effectBufferSize);
    if (sndSystem->timerAlarmNo >= 0) {
        alarmMask = 1u << sndSystem->timerAlarmNo;
    } else {
        alarmMask = 0;
    }
    func_0208af20(sndSystem->timerChannelMask, sndSystem->timerCaptureMask, alarmMask, 0);
}
