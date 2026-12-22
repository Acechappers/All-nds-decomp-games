/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020706f0 from https://github.com/GoldieLeGenie/DQIV-DECOMP libs/NitroSystem/src/g3d/g3d_anm_texpat.c (license: none),
 * reused by tools/donor_match.py */
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef long fx32;
extern void func_02007504(u16 value, void *dest, u32 size);
typedef struct {
    u8 revision;
    u8 numEntry;
    u16 sizeDictBlk;
    u16 dummy_;
    u16 ofsEntry;
} UnkResDict;
typedef struct {
    u16 sizeUnit;
    u16 ofsName;
    u8 data[4];
} UnkResDictEntryHeader;
typedef struct {
    char name[16];
} UnkResName;
typedef struct {
    u8 sbcType;
    u8 scalingRule;
    u8 texMtxMode;
    u8 numNode;
    u8 numMat;
    u8 numShp;
    u8 firstUnusedMtxStackID;
    u8 dummy_;
} UnkResMdlInfo;
typedef struct {
    u32 size;
    u32 ofsSbc;
    u32 ofsMat;
    u32 ofsShp;
    u32 ofsEvpMtx;
    UnkResMdlInfo info;
} UnkResMdl;
typedef struct {
    u16 ofsTextureMatchDict;
    u16 ofsPaletteMatchDict;
    UnkResDict dict;
} UnkResMat;
typedef void (*UnkAnmFunc)(void *result, const struct UnkAnmObj *obj, u32 dataIdx);
typedef struct UnkAnmObj {
    fx32 frame;
    fx32 ratio;
    void *resAnm;
    UnkAnmFunc funcAnm;
    struct UnkAnmObj *next;
    const void *resTex;
    u8 priority;
    u8 numMapData;
    u16 mapData[1];
} UnkAnmObj;
static inline const UnkResName *UnkGetResNameByIdx_(const UnkResDict *dict, u32 idx) {
    const UnkResDictEntryHeader *p = (const UnkResDictEntryHeader *) ((const u8 *) dict + dict->ofsEntry);
    return (const UnkResName *) ((const u8 *) p + p->ofsName) + idx;
}
extern int func_02026bc8(const UnkResDict *dict, const UnkResName *name);
typedef struct {
    u8 category0;
    u8 revision;
    u16 category1;
    u16 numFrame;
    u8 numTex;
    u8 numPltt;
    u16 ofsTexName;
    u16 ofsPlttName;
    UnkResDict dict;
} UnkResTexPatAnm;
extern UnkAnmFunc data_020c5468;
void func_02029070(UnkAnmObj *obj, const UnkResTexPatAnm *anm, const UnkResMdl *mdl) {
    u32 i;
    const UnkResMat *mat = (const UnkResMat *) ((const u8 *) mdl + mdl->ofsMat);

    obj->funcAnm    = data_020c5468;
    obj->numMapData = mdl->info.numMat;
    obj->resAnm     = (void *) anm;
    func_02007504(0, obj->mapData, obj->numMapData * sizeof(u16));

    for (i = 0; i < anm->dict.numEntry; i++) {
        int idx = func_02026bc8(&mat->dict, UnkGetResNameByIdx_(&anm->dict, i));
        if (idx >= 0) {
            obj->mapData[idx] = (u16) (i | 0x100);
        }
    }
}
