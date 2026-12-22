/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* NNS_GfdResetFrmTexVramState from https://github.com/RonyxDumb/mkds src/arm9/02015fa0_func_02015fa0.c (license: none), reused
 * by tools/donor_match.py */
typedef unsigned short int u16;
typedef unsigned long u32;
typedef int BOOL;
extern const u16(*ctrdgi_fl_maxtime);
extern void func_0202aef4(void);
typedef struct NNSGfdFrmTexRegionState {
    u32 head;
    u32 tail;
    BOOL bActive;
    const BOOL bHalfSize;
    const u16 index;
    const u16 pad16_;
    const u32 baseAddress;
} NNSGfdFrmTexRegionState;
typedef struct NNSGfdFrmTexVramMnager {
    u16 numSlot;
} NNSGfdFrmTexVramMnager;
extern NNSGfdFrmTexVramMnager data_020ef790;
extern NNSGfdFrmTexRegionState data_020c5700[5];
static inline void ResetRegionNormal_(NNSGfdFrmTexRegionState *pRegion) {
    ((void) 0);

    pRegion->head = 0x0;
    pRegion->tail = 0x20000;
}
static inline void ResetRegionHalf_(NNSGfdFrmTexRegionState *pRegion) {
    ((void) 0);

    pRegion->head = 0x0;
    pRegion->tail = 0x20000 / 2;
}
void func_0202aef4(void) {
    int i;
    u16 numSlot = data_020ef790.numSlot;

    const numRegion = (numSlot > 1) ? numSlot + 1 : numSlot + 0;

    ((void) 0);

    for (i = 0; i < 5; i++) {
        if (i < numRegion) {
            data_020c5700[i].bActive = 1;
        } else {
            data_020c5700[i].bActive = 0;
        }

        if (data_020c5700[i].bHalfSize) {
            ResetRegionHalf_(&data_020c5700[i]);
        } else {
            ResetRegionNormal_(&data_020c5700[i]);
        }
    }
}
