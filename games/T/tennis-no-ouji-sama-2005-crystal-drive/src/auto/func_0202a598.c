/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020551e8 from children-of-mana/src/auto/func_020551e8.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned int u32;
typedef unsigned char u8;
typedef void (*UnkOverlayCtor)(void);
typedef struct UnkOverlayInfo {
    u32 id;
    u8 *addr;
    u32 ramSize;
    u32 bssSize;
    UnkOverlayCtor *ctorStart;
    UnkOverlayCtor *ctorEnd;
    u32 fileId;
    u32 compressedSize : 24;
    u32 flags : 8;
    u32 target;
    u32 filePos;
    u32 fileLen;
} UnkOverlayInfo;
extern void func_02025cbc(void *addr, u32 count);
extern void func_02025c5c(void *addr, u32 count);
extern void func_02026af4(void *dest, u8 value, u32 count);
void func_0202a598(UnkOverlayInfo *info) {
    u8 *addr      = info->addr;
    u32 ramSize   = info->ramSize;
    u32 totalSize = ramSize + info->bssSize;

    func_02025cbc(addr, totalSize);
    func_02025c5c(addr, totalSize);
    func_02026af4(addr + ramSize, 0, totalSize - ramSize);
}
