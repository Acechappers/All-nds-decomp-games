/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* NNS_SndArcPlayerSetup from blue-dragon-awakened-shadow/src/auto/NNS_SndArcPlayerSetup.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef int s32;
typedef s32 BOOL;
typedef struct UnkSndPlayerInfo {
    u8 seqMax;
    u8 unk_01;
    u16 allocChBitFlag;
    u32 heapSize;
} UnkSndPlayerInfo;
extern void *func_0201dd48(void);
extern void *func_0201df4c(int index);
extern void func_0201c8bc(int playerNo, int seqMax);
extern void func_0201c8dc(int playerNo, u32 allocChBitFlag);
extern BOOL func_0201c8f4(int playerNo, void *heap, u32 size);
BOOL func_0201eea4(void *heap) {
    int i;

    func_0201dd48();

    for (i = 0; i < 32; i++) {
        UnkSndPlayerInfo *info = func_0201df4c(i);
        if (info == 0) {
            continue;
        }

        func_0201c8bc(i, info->seqMax);
        func_0201c8dc(i, info->allocChBitFlag);

        if (info->heapSize != 0 && heap != 0) {
            int j;
            for (j = 0; j < info->seqMax; j++) {
                if (!func_0201c8f4(i, heap, info->heapSize)) {
                    return 0;
                }
            }
        }
    }

    return 1;
}
