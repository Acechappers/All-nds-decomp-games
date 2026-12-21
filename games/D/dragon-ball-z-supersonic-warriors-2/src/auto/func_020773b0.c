/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* WIH_StateInEndChildMP from https://github.com/Project-Holon/aletheia src/game/ov014/wih.c (license: none (MIT = tooling
 * only)), reused by tools/donor_match.py */
typedef void (*WMCallbackFunc)(void *arg);
typedef enum WMErrCode {
    WM_ERRCODE_SUCCESS       = 0,
    WM_ERRCODE_FAILED        = 1,
    WM_ERRCODE_OPERATING     = 2,
    WM_ERRCODE_ILLEGAL_STATE = 3,
    WM_ERRCODE_WM_DISABLE    = 4,
    WM_ERRCODE_NO_DATASET    = 5,
    WM_ERRCODE_INVALID_PARAM = 6,
    WM_ERRCODE_NO_ENTRY      = 7,
    WM_ERRCODE_FIFO_ERROR    = 8,
    WM_ERRCODE_MAX           = 0x7FFFFFFF
} WMErrCode;
extern WMErrCode func_020b39d8(WMCallbackFunc callback);
extern void _Z16unkfunc_021210f0i(int state);
extern void _Z16unkfunc_02121100i(int error);
extern int func_020773b0(void);
extern void _Z16unkfunc_021210f0i(int state);
extern void _Z16unkfunc_02121100i(int error);
extern int func_020773b0(void);
extern void func_02077344(void *argArg);
void _Z16unkfunc_021210f0i(int state);
void _Z16unkfunc_02121100i(int error);
int func_020773b0(void) {
    int result;
    _Z16unkfunc_021210f0i(3);
    result = func_020b39d8(func_02077344);
    if (result != 2) {
        _Z16unkfunc_02121100i(result);
        return 0;
    }
    return 1;
}
void func_02077344(void *argArg);
