/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0200f4ac from cooking-mama/src/donor/func_0200f4ac.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef int s32;
extern void func_02045348(u32 value, void *dest, u32 size);
typedef void (*UnkWmCallbackFunc)(void *arg);
extern u32 func_0204d9dc(UnkWmCallbackFunc callback, u16 *recvBuf, s32 recvBufSize, u16 *sendBuf, u16 sendBufSize,
                         void *tmpParam);
typedef struct UnkWmMPTmpParam {
    u32 mask;
    u16 minFrequency;
    u16 frequency;
    u8 unk_08[0x14];
} UnkWmMPTmpParam;
extern u32 func_0204d9dc(UnkWmCallbackFunc callback, u16 *recvBuf, s32 recvBufSize, u16 *sendBuf, u16 sendBufSize,
                         void *tmpParam);
u32 func_0204d970(UnkWmCallbackFunc callback, u16 *recvBuf, s32 recvBufSize, u16 *sendBuf, u16 sendBufSize, u16 mpFreq) {
    UnkWmMPTmpParam tmpParam;

    func_02045348(0, &tmpParam, sizeof(UnkWmMPTmpParam));
    tmpParam.mask         = 3;
    tmpParam.minFrequency = mpFreq;
    tmpParam.frequency    = mpFreq;
    return func_0204d9dc(callback, recvBuf, recvBufSize, sendBuf, sendBufSize, &tmpParam);
}
