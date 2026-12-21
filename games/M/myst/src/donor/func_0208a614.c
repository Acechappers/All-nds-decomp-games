/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* RTC_GetTimeAsync from https://github.com/Project-Holon/aletheia src/game/arm9/external.c (license: none (MIT = tooling
 * only)), reused by tools/donor_match.py */
typedef unsigned short u16;
typedef unsigned int u32;
typedef u32 OSIntrMode;
typedef enum RTCResult {
    RTC_RESULT_SUCCESS = 0,
    RTC_RESULT_BUSY,
    RTC_RESULT_ILLEGAL_PARAMETER,
    RTC_RESULT_SEND_ERROR,
    RTC_RESULT_INVALID_COMMAND,
    RTC_RESULT_ILLEGAL_STATUS,
    RTC_RESULT_FATAL_ERROR,
    RTC_RESULT_MAX
} RTCResult;
typedef struct RTCTime {
    u32 hour;
    u32 minute;
    u32 second;
} RTCTime;
typedef void (*RTCCallback)(RTCResult result, void *arg);
typedef void (*RTCInterrupt)(void);
typedef struct RTCWork {
    u32 lock;
    RTCCallback callback;
    void *buffer[2];
    void *callbackArg;
    u32 sequence;
    u32 index;
    RTCInterrupt interrupt;
    RTCResult commonResult;
} RTCWork;
typedef struct RtcBss {
    u16 rtcInitialized;
    RTCWork rtcWork;
} RtcBss;
extern OSIntrMode _Z20DisableIRQInterruptsv(void);
extern OSIntrMode _Z20SetIRQInterruptStatei(OSIntrMode state);
extern int func_0208adb4(void);
extern RTCResult func_0208a614(RTCTime *time, RTCCallback callback, void *arg);
extern void rtcWork(void);
extern RtcBss data_02180220;
RTCResult func_0208a614(RTCTime *time, RTCCallback callback, void *arg) {
    OSIntrMode enabled = _Z20DisableIRQInterruptsv();

    if (data_02180220.rtcWork.lock != 0) {
        (void) _Z20SetIRQInterruptStatei(enabled);
        return RTC_RESULT_BUSY;
    }
    data_02180220.rtcWork.lock = 1;
    (void) _Z20SetIRQInterruptStatei(enabled);

    data_02180220.rtcWork.sequence    = 1;
    data_02180220.rtcWork.index       = 0;
    data_02180220.rtcWork.buffer[0]   = (void *) time;
    data_02180220.rtcWork.callback    = callback;
    data_02180220.rtcWork.callbackArg = arg;

    if (func_0208adb4()) {
        return RTC_RESULT_SUCCESS;
    } else {
        data_02180220.rtcWork.lock = 0;
        return RTC_RESULT_SEND_ERROR;
    }
}
