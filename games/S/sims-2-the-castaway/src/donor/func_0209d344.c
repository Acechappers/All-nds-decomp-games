/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020769b8 from children-of-mana/src/auto/func_020769b8.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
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
extern void *func_0209bd98(void);
extern void *func_0209bb40(int index);
extern void func_0209b248(int playerNo, int seqMax);
extern void func_0209b230(int playerNo, u32 allocChBitFlag);
extern BOOL func_0209b190(int playerNo, void *heap, u32 size);
BOOL func_0209d344(void *heap) {
    int i;

    func_0209bd98();

    for (i = 0; i < 32; i++) {
        UnkSndPlayerInfo *info = func_0209bb40(i);
        if (info == 0) {
            continue;
        }

        func_0209b248(i, info->seqMax);
        func_0209b230(i, info->allocChBitFlag);

        if (info->heapSize != 0 && heap != 0) {
            int j;
            for (j = 0; j < info->seqMax; j++) {
                if (!func_0209b190(i, heap, info->heapSize)) {
                    return 0;
                }
            }
        }
    }

    return 1;
}
