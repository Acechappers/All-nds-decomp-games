/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* NNS_SndCaptureStartReverb from https://github.com/RonyxDumb/mkds src/arm9/0212c9d4_func_0212c9d4.c (license: none), reused
 * by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned long u32;
typedef int BOOL;
extern void func_02045348(u32 data, void *destp, u32 size);
static inline void MI_CpuFill32(void *dest, u32 data, u32 size) {
    ((void) 0);
    ((void) 0);

    func_02045348(data, dest, size);
}
static inline void MI_CpuClear32(void *dest, u32 size) {
    MI_CpuFill32(dest, 0, size);
}
extern void func_02043f58(const void *startAddr, u32 nBytes);
typedef enum {
    SND_CAPTURE_IN_MIXER,
    SND_CAPTURE_IN_CHANNEL,
    SND_CAPTURE_IN_MIXER_L  = SND_CAPTURE_IN_MIXER,
    SND_CAPTURE_IN_MIXER_R  = SND_CAPTURE_IN_MIXER,
    SND_CAPTURE_IN_CHANNEL0 = SND_CAPTURE_IN_CHANNEL,
    SND_CAPTURE_IN_CHANNEL2 = SND_CAPTURE_IN_CHANNEL
} SNDCaptureIn;
typedef enum {
    SND_CAPTURE_OUT_NORMAL,
    SND_CAPTURE_OUT_CHANNEL_MIX,
    SND_CAPTURE_OUT_CHANNEL0_MIX = SND_CAPTURE_OUT_CHANNEL_MIX,
    SND_CAPTURE_OUT_CHANNEL2_MIX = SND_CAPTURE_OUT_CHANNEL_MIX
} SNDCaptureOut;
typedef enum {
    NNS_SND_CAPTURE_FORMAT_PCM16,
    NNS_SND_CAPTURE_FORMAT_PCM8
} NNSSndCaptureFormat;
typedef enum {
    NNS_SND_CAPTURE_TYPE_REVERB,
    NNS_SND_CAPTURE_TYPE_EFFECT,
    NNS_SND_CAPTURE_TYPE_SAMPLING
} NNSSndCaptureType;
typedef void (*NNSSndCaptureCallback)(void *bufferL, void *bufferR, u32 len, NNSSndCaptureFormat format, void *arg);
extern BOOL func_0203d89c(void *buffer_p, u32 bufSize, NNSSndCaptureFormat format, int sampleRate, int volume);
extern void func_0203d83c(int frames);
extern BOOL func_0203d404(NNSSndCaptureType type, void *buffer0, void *buffer1, u32 bufLen, NNSSndCaptureFormat format,
                          SNDCaptureIn input, SNDCaptureOut output, BOOL loopFlag, int sampleRate, int volume, int pan0,
                          int pan1, int interval, NNSSndCaptureCallback callback, void *arg);
typedef struct NNSSndFader {
    int origin;
    int target;
    int counter;
    int frame;
} NNSSndFader;
typedef struct CaptureParam {
    BOOL activeFlag;
    NNSSndCaptureType type;
    NNSSndCaptureFormat format;
    void *bufferL;
    void *bufferR;
    u32 bufLen;
    u32 blockSize;
    int curBuffer;
    u32 chBitMask;
    u32 playChBitMask;
    u32 capBitMask;
    int alarmNo;
    int interval;
    NNSSndCaptureCallback callback;
    void *callbackArg;
    NNSSndFader fader;
    BOOL fadeOutFlag;
    int volume;
} CaptureParam;
extern CaptureParam data_020e38bc;
BOOL func_0203d89c(void *buffer_p, u32 bufSize, NNSSndCaptureFormat format, int sampleRate, int volume) {
    void *bufL_p;
    void *bufR_p;

    ((void) 0);
    ((void) 0);
    ((void) 0);
    ((void) 0);
    ((void) 0);

    func_0203d83c(0);

    if (data_020e38bc.activeFlag) {
        return 0;
    }

    bufL_p = buffer_p;
    bufR_p = (u8 *) buffer_p + bufSize / 2;

    MI_CpuClear32(buffer_p, bufSize);
    func_02043f58(buffer_p, bufSize);

    return func_0203d404(NNS_SND_CAPTURE_TYPE_REVERB, bufL_p, bufR_p, bufSize / 2, format, SND_CAPTURE_IN_MIXER,
                         SND_CAPTURE_OUT_NORMAL, 1, sampleRate, volume, 0, 127, 0, ((void *) 0), 0);
}
void func_0203d83c(int frames);
BOOL func_0203d404(NNSSndCaptureType type, void *buffer0, void *buffer1, u32 bufLen, NNSSndCaptureFormat format,
                   SNDCaptureIn input, SNDCaptureOut output, BOOL loopFlag, int sampleRate, int volume, int pan0, int pan1,
                   int interval, NNSSndCaptureCallback callback, void *arg);
