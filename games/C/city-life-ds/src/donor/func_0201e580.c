/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* NNSi_G3dSendJointSRTSi3d from blue-dragon-awakened-shadow/src/donor/NNSi_G3dSendJointSRTSi3d.c (same code in another game of
 * this workspace), reused by tools/donor_match.py */
typedef unsigned int u32;
typedef long long s64;
typedef int s32;
typedef s32 BOOL;
typedef long fx32;
typedef struct {
    fx32 x;
    fx32 y;
    fx32 z;
} UnkVecFx32;
typedef struct {
    fx32 m[3][3];
} UnkMtxFx33;
typedef struct {
    u32 flag;
    UnkVecFx32 scale;
    UnkVecFx32 scaleEx0;
    UnkVecFx32 scaleEx1;
    UnkMtxFx33 rot;
    UnkVecFx32 trans;
} UnkJntAnmResult;
extern void func_0201aeec(u32 op, const void *args, u32 num);
void func_0201e580(const UnkJntAnmResult *result) {
    BOOL trFlag = 0;
    u32 exFlag  = result->flag & 0x18;

    if (exFlag == 0) {
        func_0201aeec(0x1b, &result->scaleEx1, 3);
    }

    if (!(result->flag & 4)) {
        if (exFlag != 0) {
            trFlag = 1;
        } else {
            UnkVecFx32 tmp;
            tmp.x = ((fx32) (((s64) (result->trans.x) * (result->scaleEx0.x)) >> 12));
            tmp.y = ((fx32) (((s64) (result->trans.y) * (result->scaleEx0.y)) >> 12));
            tmp.z = ((fx32) (((s64) (result->trans.z) * (result->scaleEx0.z)) >> 12));
            func_0201aeec(0x1c, &tmp, 3);
        }
    }

    if (!(result->flag & 2)) {
        if (trFlag) {
            func_0201aeec(0x19, &result->rot, 12);
        } else {
            func_0201aeec(0x1a, &result->rot, 9);
        }
    } else {
        if (trFlag) {
            func_0201aeec(0x1c, &result->trans, 3);
        }
    }

    if (exFlag == 0) {
        func_0201aeec(0x1b, &result->scaleEx0, 3);
    }

    if (!(result->flag & 1)) {
        func_0201aeec(0x1b, &result->scale, 3);
    }
}
