/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02062374 from children-of-mana/src/auto/func_02062374.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned short u16;
typedef unsigned int u32;
extern int func_020aae24(void);
extern void func_020aae38(int state);
typedef struct WMDataSet {
    u16 aidBitmap;
    u16 receivedBitmap;
    u16 data[508 / 2];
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
extern u16 *func_020b3d6c(WMDataSharingInfo *dsInfo, u16 aidBitmap, u16 *receiveBuf, u32 aid);
extern void func_020b3fa0(WMDataSharingInfo *dsInfo, u16 aid, u16 *data);
extern void func_020ab56c(u16 data, void *dest, u32 size);
extern void func_020ab584(const void *src, void *dest, u32 size);
void func_020b3fa0(WMDataSharingInfo *dsInfo, u16 aid, u16 *data) {
    u16 aidBit = 1 << aid;

    if (dsInfo->aidBitmap & aidBit) {
        u16 *address;
        u16 writeIndex = dsInfo->writeIndex;
        int enabled;

        if ((dsInfo->ds[writeIndex].aidBitmap & aidBit) == 0) {
            if (dsInfo->doubleMode != 1) {
                return;
            }
            writeIndex = (writeIndex + 1) & (4 - 1);
            if ((dsInfo->ds[writeIndex].aidBitmap & aidBit) == 0) {
                return;
            }
        }
        address = func_020b3d6c(dsInfo, dsInfo->aidBitmap, dsInfo->ds[writeIndex].data, aid);
        if (data != ((void *) 0)) {
            func_020ab584(data, address, dsInfo->dataLength);
        } else {
            volatile u16 zero = 0;
            func_020ab56c(zero, address, dsInfo->dataLength);
        }
        enabled = func_020aae24();
        dsInfo->ds[writeIndex].aidBitmap &= ~aidBit;
        dsInfo->ds[writeIndex].receivedBitmap |= aidBit;
        func_020aae38(enabled);
    }
}
