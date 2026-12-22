/* compiler: 1.2/sp2p3 -O4,p -inline on,noauto */
/* _Z31InitializeModelAnimationFromJACP13AnimationDataPvP18NSBXXInternalModel from https://github.com/DQIX/dqix-decomp
 * src/NitroSDK/NSBXX/JAC.cpp (license: Unlicense), reused by tools/donor_match.py */
typedef unsigned int uint32_t;
typedef signed int int32_t;
typedef unsigned short uint16_t;
typedef signed short int16_t;
typedef unsigned char uint8_t;
typedef signed int intptr_t;
typedef int32_t fix32_t;
typedef int16_t fix16_t;
typedef struct Vector3i {
    int32_t x;
    int32_t y;
    int32_t z;
} Vector3i;
typedef Vector3i Vector3fix;
typedef union Vector4fix {
    fix32_t entries[4];
    Vector3fix xyz;
    struct {
        fix32_t x;
        fix32_t y;
        fix32_t z;
        fix32_t w;
    };
};
typedef union Matrix4x4 {
    fix32_t entries[16];
    Vector4fix rows[4];
} Matrix4x4;
struct NSBXXNameList {
    uint8_t unknown_0_;
    uint8_t numEntries_;
    uint16_t totalSize_;

    uint16_t subheaderSize_;
    uint16_t offsetToDataStart_;

    struct SearchTreeEntry {
        uint8_t bitIndex_;
        uint8_t children_[2];
        uint8_t resourceIndex_;
    } treeRoot_8_;
    template <class T> inline T *GetEntryByIndex(unsigned int n) const volatile {
        if (this != 0 && n < numEntries_) {
            intptr_t dataStart = (intptr_t) this + offsetToDataStart_;
            uint16_t stride    = *(uint16_t *) dataStart;
            return (T *) (dataStart + 4 + stride * n);
        }
        return 0;
    }

    template <class T> inline T *GetEntryByIndex_notVolatile(unsigned int n) const {
        if (this != 0 && n < numEntries_) {
            const char *dataStart = (const char *) this + offsetToDataStart_;
            uint16_t stride       = *(uint16_t *) dataStart;
            return (T *) (dataStart + 4 + stride * n);
        }
        return 0;
    }

    template <class T> inline T *GetEntryFromu32Offset(unsigned int n) const {
        uint32_t *pOffset = GetEntryByIndex_notVolatile<uint32_t>(n);
        if (pOffset != 0) {
            return (T *) ((intptr_t) this + *pOffset);
        }
        return 0;
    }

    template <class T> inline T *GetEntryFromu32Offset_v2(unsigned int n) const {
        if (this != 0) {
            uint32_t *pOffset = GetEntryByIndex_notVolatile<uint32_t>(n);
            if (pOffset != 0) {
                return (T *) ((const char *) this + *pOffset);
            }
        }
        return 0;
    }

    inline const char *GetNameByIndex(unsigned int n) const {
        const uint16_t *dataStart;
        if (this != 0 && n < numEntries_) {
            dataStart = (const uint16_t *) ((const char *) this + offsetToDataStart_);
            return (const char *) ((const char *) dataStart + dataStart[1] + 16 * n);
        } else {
            return 0;
        }
    }

    inline const char *GetNameByIndexAndOffset(unsigned int n, unsigned int offsetInBuffer) const {
        if (this != 0 && n < numEntries_) {
            intptr_t dataStart = (intptr_t) this + offsetToDataStart_;
            intptr_t nameStart = dataStart + *(uint16_t *) (dataStart + 2);
            return (const char *) (nameStart + offsetInBuffer);
        }
        return 0;
    }

    inline void *GetDataStart() const {
        return (void *) ((intptr_t) this + offsetToDataStart_);
    }
    inline void *GetEntryv3Helper(unsigned int index, void *dataStart) const {
        return (void *) ((intptr_t) dataStart + 4 + *(uint16_t *) dataStart * index);
    }

    inline void *GetEntryv3(unsigned int index) const {
        return GetEntryv3Helper(index, GetDataStart());
    }

    inline void *GetEntryv3Safe(unsigned int index) const {
        return (this != 0 && index < numEntries_) ? GetEntryv3(index) : 0;
    }

    inline void *GetEntryFromPtrOffset(void *pOffset) const {
        return (void *) ((intptr_t) this + *(uint32_t *) pOffset);
    }

    inline void *GetEntryFromOffsetList_v3(unsigned int index) const {
        uint32_t *pOffset;
        return (this != 0 && (pOffset = (uint32_t *) GetEntryv3Safe(index))) ? GetEntryFromPtrOffset(pOffset) : 0;
    }
};
struct NSBXXAnimationSignature {

    uint8_t signatureInitial_;
    uint8_t signatureNull_;
    uint16_t signatureEnd_;
};
struct NSBXXAnimationJAC {
    NSBXXAnimationSignature signature_;
    uint16_t numFrames_;
    uint16_t numTracks_;
    uint32_t unk_8;
    uint32_t pivotDataOffset_;
    uint32_t basisMatricesOffset_;

    uint16_t trackOffsets_[1];

    struct Track {
        uint32_t flagsAndTargetBoneMatrix_;

        struct ChannelNonConst {

            uint32_t metadata_;
            uint32_t samplesOffset_;
        };
    };

    struct ScaleSample16 {
        fix16_t primary_;
        fix16_t secondary_;
    };

    struct ScaleSample32 {
        fix32_t primary_;
        fix32_t secondary_;
    };

    struct PivotMatrix {

        int16_t flags;
        fix16_t a;
        fix16_t b;
    };

    struct BasisMatrix {
        int16_t data[5];
    };

    inline PivotMatrix *GetPivotMatrices() const {
        return (PivotMatrix *) ((intptr_t) this + this->pivotDataOffset_);
    }

    inline BasisMatrix *GetBasisMatrices() const {
        return (BasisMatrix *) ((intptr_t) this + this->basisMatricesOffset_);
    }
};
struct NSBXXAnimationMAM {
    NSBXXAnimationSignature signature_;
    uint16_t unk_4;
    uint16_t unk_6;
    NSBXXNameList tracks_;
    struct Track {
        uint32_t diffuse_;
        uint32_t ambient_;
        uint32_t reflection_;
        uint32_t emission_;
        uint32_t alpha_;
    };
};
struct NSBXXAnimationMAT {
    NSBXXAnimationSignature signature_;
    uint16_t unk_4;
    uint16_t unk_6;
    NSBXXNameList tracks_;

    struct Track {
        uint32_t unk_0;
        uint32_t unk_4;
        uint32_t unk_8;
        uint32_t unk_c;
        uint32_t unk_10;
        uint32_t unk_14;
        uint32_t unk_18;
        uint32_t unk_1c;
        uint32_t unk_20;
        uint32_t unk_24;
    };
};
struct NSBXXAnimationMPT {
    NSBXXAnimationSignature signature_;
    uint16_t numFrames_;
    uint8_t numTextureNames_;
    uint8_t numPaletteNames_;
    uint16_t textureNamesOffset_;
    uint16_t paletteNamesOffset_;

    NSBXXNameList tracks_;

    struct Track {
        uint16_t numKeyframes_;
        uint16_t unk_2;
        int16_t maybeSpeed_4_;
        uint16_t keyframeArrayOffset_;

        struct Keyframe {
            uint16_t frameTime_;
            uint8_t textureIdx_;
            uint8_t paletteIdx_;
        };
    };
};
struct ModelBoundingBox {

    int16_t xMin_;
    int16_t yMin_;
    int16_t zMin_;
    int16_t xSize_;
    int16_t ySize_;
    int16_t zSize_;
};
struct NSBXXMaterial {
    uint16_t unk_0;
    uint16_t size_;
    uint32_t paramDIF_AMB_;
    uint32_t paramSPE_EMI_;
    uint32_t paramPOLYGON_ATTR_;
    uint32_t maskPOLYGON_ATTR_;
    uint32_t paramTEXIMAGE_PARAMS_;

    uint32_t unk_18;
    uint16_t texturePaletteVRAMOffset_;
    uint16_t flags_;
    uint16_t width_;
    uint16_t height_;
    fix32_t xScale_;
    fix32_t yScale_;
    struct ExtensionData_Bit1 {
        fix32_t scaleX_;
        fix32_t scaleY_;
    };

    struct ExtensionData_Bit2 {
        fix16_t sine_;
        fix16_t cosine_;
    };

    struct ExtensionData_Bit3 {
        uint32_t translateX_;
        uint32_t translateY_;
    };

    struct ExtensionData_Bit13 {
        Matrix4x4 matrix_;
    };
};
struct NSBXXModelMaterialData {

    uint16_t texturePairingsOffset_;

    uint16_t palettePairingsOffset_;

    NSBXXNameList materialOffsetList_;

    inline struct NSBXXMaterial *GetMaterialByIndex(unsigned int n) const {
        if (this != 0) {
            uint32_t *materialOffset = (uint32_t *) materialOffsetList_.GetEntryByIndex_notVolatile<uint32_t>(n);
            if (materialOffset != 0) {
                return (NSBXXMaterial *) ((intptr_t) this + *materialOffset);
            }
        }
        return 0;
    }
};
struct NSBXXMesh {
    uint16_t unk_0;
    uint16_t size_;
    uint32_t unk_4;
    uint32_t gpuCommandsOffset_;
    uint32_t gpuCommandsLength_;

    inline const uint32_t *GetGPUCommands() const {
        return (uint32_t *) ((intptr_t) this + gpuCommandsOffset_);
    }
};
struct NSBXXInternalModel {
    uint32_t filesize_;
    uint32_t renderCommandsOffset_;
    uint32_t materialsOffset_;
    uint32_t meshesOffset_;
    uint32_t inverseBindsOffset_;
    uint8_t unk_14;

    uint8_t boneScalingMode_;
    uint8_t materialCallbackType_;
    uint8_t numBoneMatrices_;
    uint8_t numMaterials_;
    uint8_t numMeshes_;
    uint8_t unk_1a[2];
    fix32_t upScale_;
    fix32_t downScale_;
    uint16_t numVertices_;
    uint16_t numPolygons_;
    uint16_t numTriangles_;
    uint16_t numQuads_;
    ModelBoundingBox bounds_;
    int32_t maybeScale_;
    char unk_3c[4];
    NSBXXNameList boneList_;

    inline NSBXXModelMaterialData *GetMaterialData() const {
        if (this != 0 && materialsOffset_ != 0) {
            return (NSBXXModelMaterialData *) ((intptr_t) this + materialsOffset_);
        } else {
            return 0;
        }
    }

    inline NSBXXNameList *GetMeshListUnsafe() const {
        return (NSBXXNameList *) ((intptr_t) this + meshesOffset_);
    }

    inline NSBXXNameList *GetMeshListSafe() const {
        return (this != 0 && meshesOffset_ != 0) ? GetMeshListUnsafe() : 0;
    }

    inline NSBXXNameList *GetMeshList() const {
        if (this != 0 && meshesOffset_ != 0) {
            return (NSBXXNameList *) ((intptr_t) this + meshesOffset_);
        }
        return 0;
    }

    inline NSBXXMesh *GetMesh(unsigned int n) const {
        NSBXXNameList *meshList;
        if (this != 0 && meshesOffset_ != 0) {
            meshList = (NSBXXNameList *) ((intptr_t) this + meshesOffset_);
        } else {
            meshList = 0;
        }

        if (meshList != 0) {
            return meshList->GetEntryFromu32Offset<NSBXXMesh>(n);
        }
        return 0;
    }
};
struct NSBXXTex {
    uint32_t signature;
    uint32_t maybeTotalSize_4_;

    uint32_t block1VRAMLoadOffset_;
    uint16_t block1NumEightBytes_;
    uint16_t textureListOffset_;
    uint16_t maybeBlock1Flags_10_;
    char padding_12[2];
    uint32_t block1Offset_;

    uint32_t block2Or3VRAMLoadOffset_;
    uint16_t block2NumEightBytes_;
    uint16_t unk_1e;
    uint16_t maybeBlock23Flags_20_;
    char padding_22[2];
    uint32_t block2Offset_;
    uint32_t block3Offset_;

    uint32_t block4VRAMLoadOffset_;
    uint16_t block4NumEightBytes_;
    uint16_t maybeBlock4Flags_32_;
    uint16_t paletteListOffset_;
    uint16_t unk_36;
    uint32_t block4Offset_;

    NSBXXNameList textureList_;

    inline NSBXXNameList *GetPaletteList() const {
        if (this != 0 && paletteListOffset_ != 0) {
            return (NSBXXNameList *) ((intptr_t) this + paletteListOffset_);
        } else {
            return 0;
        }
    }
};
struct AnimationData;
struct AnimationData {
    typedef void (*Callback)(void *, AnimationData *, int);

    fix32_t time_;

    fix32_t weight_;
    void *pRawData_;

    void (*callback_)(void *renderData, AnimationData *animData, int arg);
    AnimationData *pNext_;
    NSBXXTex *pTex0_;
    unsigned char unk_18;
    unsigned char numEntries_;
    unsigned short entries_[64];
};
struct AnimationData;
struct NSBXXInternalModel;
extern "C" {
extern void func_02007504(int value, void *dst, unsigned len);
}
extern void (*data_020c5460)(void *, AnimationData *, int);
void InitializeModelAnimationFromJAC(AnimationData *anim, void *pvJAC, NSBXXInternalModel *model) {
    NSBXXAnimationJAC *jac = (NSBXXAnimationJAC *) pvJAC;
    anim->pRawData_        = jac;
    anim->callback_        = data_020c5460;
    anim->numEntries_      = model->numBoneMatrices_;
    func_02007504(0, anim->entries_, 2 * anim->numEntries_);

    unsigned int trackIdx;
    uint16_t *trackOffsets = jac->trackOffsets_;
    for (trackIdx = 0; trackIdx < jac->numTracks_; trackIdx++) {
        NSBXXAnimationJAC::Track *track = (NSBXXAnimationJAC::Track *) ((char *) jac + trackOffsets[trackIdx]);
        anim->entries_[trackIdx]        = track->flagsAndTargetBoneMatrix_ >> 24 | 0x100;
    }
}
