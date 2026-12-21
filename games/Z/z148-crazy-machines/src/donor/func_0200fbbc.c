/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* WM_GetSharedDataAddress from https://github.com/Project-Holon/aletheia src/game/arm9/wm_ds.c (license: none (MIT = tooling
 * only)), reused by tools/donor_match.py */
typedef unsigned short u16;
typedef unsigned int u32;
typedef struct WMDataSet {
    u16 aidBitmap;
    u16 receivedBitmap;
    u16 data[254];
} WMDataSet;
typedef struct WMDataSharingInfo {
    WMDataSet ds[4];
    u16 seqNum[4];
    u16 writeIndex;
    u16 sendIndex;
    u16 readIndex;
    u16 aidBitmap;
    u16 dataLength;
    u16 stationNumber;
    u16 dataSetLength;
    u16 port;
    u16 doubleMode;
    u16 currentSeqNum;
    u16 state;
    u16 reserved[1];
} WMDataSharingInfo;
extern u16 *func_0200fbbc(WMDataSharingInfo *dsInfo, WMDataSet *receiveData, u16 aid);
extern u16 *func_0200fc10(WMDataSharingInfo *dsInfo, u32 aidBitmap, u16 *receiveBuf, u32 aid);
u16 *func_0200fbbc(WMDataSharingInfo *dsInfo, WMDataSet *receiveData, u16 aid) {
    u32 aidBitmap;
    u32 receivedBitmap;
    u32 aidBit = 1u << aid;

    if (dsInfo == 0) {
        return 0;
    }
    if (receiveData == 0) {
        return 0;
    }
    aidBitmap      = receiveData->aidBitmap;
    receivedBitmap = receiveData->receivedBitmap;
    if (!(aidBitmap & aidBit)) {
        return 0;
    }
    if (!(receivedBitmap & aidBit)) {
        return 0;
    }
    return func_0200fc10(dsInfo, aidBitmap, receiveData->data, aid);
}
u16 *func_0200fc10(WMDataSharingInfo *dsInfo, u32 aidBitmap, u16 *receiveBuf, u32 aid);
