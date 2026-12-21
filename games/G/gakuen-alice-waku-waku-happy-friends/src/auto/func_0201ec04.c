/* compiler: 1.2/sp3 */

typedef unsigned short int u16;
typedef unsigned long u32;
typedef signed long s32;
typedef int BOOL;
extern void func_02008758(u32 data, void *destp, u32 size);
static inline void MI_CpuFillFast(void *dest, u32 data, u32 size) {
    ((void) 0);
    ((void) 0);

    func_02008758(data, dest, size);
}
typedef s32 fx32;
typedef union {
    struct {
        fx32 _00, _01;
        fx32 _10, _11;
    };
    fx32 m[2][2];
    fx32 a[4];
} MtxFx22;
extern const u16(*ctrdgi_fl_maxtime);
typedef union {
    struct {
        fx32 _00, _01;
        fx32 _10, _11;
        fx32 _20, _21;
    };
    fx32 m[3][2];
    fx32 a[6];
} MtxFx32;
typedef struct NNSG2dRndCore2DMtxCache {
    MtxFx22 m22;
    u16 affineIndex[0x04][2];
} NNSG2dRndCore2DMtxCache;
inline void NNS_G2dInitRndCore2DMtxCache(NNSG2dRndCore2DMtxCache *pMtxCache) {
    MI_CpuFillFast(pMtxCache->affineIndex, 0xFFFFFFFF, sizeof(pMtxCache->affineIndex));
}
extern void NNSi_G2dGetMtxRS(const MtxFx32 *m, MtxFx22 *pRet);
inline void NNSi_G2dGetMtxRS(const MtxFx32 *m, MtxFx22 *pRet) {
    ((void) 0);
    ((void) 0);

    pRet->_00 = m->_00;
    pRet->_01 = m->_01;
    pRet->_10 = m->_10;
    pRet->_11 = m->_11;
}
extern MtxFx32 data_02155e88[32];
extern MtxFx32 data_02156188[32];
extern s32 data_02155d04;
extern BOOL data_02155cfc;
extern MtxFx32 data_0212ebf4;
extern u16 NNSi_G2dGetMtxStackPos(void);
inline const MtxFx32 *NNSi_G2dGetCurrentMtxFor2DHW(void) {
    if (data_02155cfc) {
        data_0212ebf4._20 = data_02155e88[data_02155d04]._20;
        data_0212ebf4._21 = data_02155e88[data_02155d04]._21;
        return &data_0212ebf4;

    } else {
        return &data_02156188[data_02155d04];
    }
}
inline u16 NNSi_G2dGetMtxStackPos(void) {

    return (u16) (data_02155d04);
}
extern NNSG2dRndCore2DMtxCache data_02156488[32];
extern u16 data_02155cf4;
inline NNSG2dRndCore2DMtxCache *NNSi_RMCGetMtxCacheByIdx(u16 idx) {
    ((void) 0);
    return &data_02156488[idx];
}
inline u16 NNSi_RMCUseNewMtxCache(void) {
    const u16 ret = data_02155cf4;

    if (data_02155cf4 < 32 - 1) {
        data_02155cf4++;
    } else {

        ((void) 0);
    }

    return ret;
}
typedef enum MCMRndMtxStateType {
    MCM_MTX_NOT_SR = 0,
    MCM_MTX_SR_NOT_CACHELOADED,
    MCM_MTX_SR_NOT_CACHELOADED_STACKCHANGED,
    MCM_MTX_SR_CACHELOADED
} MCMRndMtxStateType;
typedef struct MCMMtxState {
    u16 mtxCacheIdx;
    u16 groupID;
    u16 stateType;
    u16 pad16;
} MCMMtxState;
inline u16 GetMtxStateMtxCacheIdx_(const MCMMtxState *pMtxState) {
    return pMtxState->mtxCacheIdx;
}
inline void SetMtxStateMtxCacheIdx_(MCMMtxState *pMtxState, u16 cacheIdx) {
    pMtxState->mtxCacheIdx = cacheIdx;
}
inline u16 GetMtxStateGroupID_(const MCMMtxState *pMtxState) {
    return pMtxState->groupID;
}
extern MCMMtxState data_02155d88[32];
inline MCMMtxState *GetCuurentMtxState_() {
    return &data_02155d88[NNSi_G2dGetMtxStackPos()];
}
inline void SetParentMtxStateLoaded_(u16 mtxCacheIdx, u16 groupID) {
    int i;
    const u16 currntStackPos = NNSi_G2dGetMtxStackPos();

    for (i = currntStackPos; i >= 0; i--) {

        if (GetMtxStateGroupID_(&data_02155d88[i]) != groupID) {
            break;
        } else {

            data_02155d88[i].stateType = MCM_MTX_SR_CACHELOADED;
            SetMtxStateMtxCacheIdx_(&data_02155d88[i], mtxCacheIdx);
        }

        ((void) 0);
    }
}
inline NNSG2dRndCore2DMtxCache *NNSi_G2dMCMGetCurrentMtxCache(void) {
    return NNSi_RMCGetMtxCacheByIdx(GetMtxStateMtxCacheIdx_(GetCuurentMtxState_()));
}
inline BOOL NNSi_G2dMCMShouldCurrentMtxBeLoadedToMtxCache(void) {
    MCMMtxState *pCurrMtxState = GetCuurentMtxState_();

    return (BOOL) (pCurrMtxState->stateType == MCM_MTX_SR_NOT_CACHELOADED ||
                   pCurrMtxState->stateType == MCM_MTX_SR_NOT_CACHELOADED_STACKCHANGED);
}
void func_0201ec04(void) {
    if (NNSi_G2dMCMShouldCurrentMtxBeLoadedToMtxCache()) {
        MCMMtxState *pCurrentState = GetCuurentMtxState_();
        const u16 mtxCacheIdx      = NNSi_RMCUseNewMtxCache();
        const u16 groupID          = GetMtxStateGroupID_(pCurrentState);

        ((void) 0);

        SetMtxStateMtxCacheIdx_(pCurrentState, mtxCacheIdx);

        {
            NNS_G2dInitRndCore2DMtxCache(NNSi_RMCGetMtxCacheByIdx(mtxCacheIdx));

            NNSi_G2dGetMtxRS(NNSi_G2dGetCurrentMtxFor2DHW(), &NNSi_G2dMCMGetCurrentMtxCache()->m22);

            ((void) 0);
        }

        SetParentMtxStateLoaded_(mtxCacheIdx, groupID);
    }
}