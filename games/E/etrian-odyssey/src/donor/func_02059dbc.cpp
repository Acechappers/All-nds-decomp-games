/* compiler: 2.0/sp1p5 -O4,p -ipa file -inline on,noauto */
/* _Z12ClearFlags08P13GameResourcesj from https://github.com/DQIX/dqix-decomp src/Resource/Brightness.cpp (license: Unlicense),
 * reused by tools/donor_match.py */
struct AllocatorBase {
    struct VTable {
        typedef void *(*PFNAllocate)(AllocatorBase *, unsigned int);
        typedef void (*PFNFree)(AllocatorBase *, void *);

        PFNAllocate allocate;
        PFNFree free;
    };

    const VTable *pVTable;
};
struct SignedAllocatorHeader;
class SignedAllocatorList {
public:
    SignedAllocatorHeader *pFirst;
    SignedAllocatorHeader *pLast;
    unsigned short numElements;
    unsigned short signatureLength;

    void Initialize(unsigned short signatureLength);
    void DoInitialInsertion(SignedAllocatorHeader *what);

    void InsertAtEnd(SignedAllocatorHeader *what);
    void InsertAtStart(SignedAllocatorHeader *what);
    void InsertBefore(SignedAllocatorHeader *where, SignedAllocatorHeader *what);
    void Remove(SignedAllocatorHeader *what);

    SignedAllocatorHeader *ElementAfter(SignedAllocatorHeader *what);
    SignedAllocatorHeader *ElementBefore(SignedAllocatorHeader *what);

    SignedAllocatorHeader *GetNthElement(unsigned int n);
};
struct SignedAllocatorHeader {
    unsigned int signature;
    SignedAllocatorHeader *pPrevAllocator;
    SignedAllocatorHeader *pNextAllocator;
    SignedAllocatorList children;
    void *allocBegin;
    void *allocEnd;
    int clearFlags;
};
namespace AllocatorTree {
    extern void Remove(SignedAllocatorHeader *alloc);
}
class UnusedSignedAllocator {
public:
    struct Block {
        Block *pNext;
    };

    SignedAllocatorHeader header;
    Block *pFirstAvailableBlock;
    unsigned int blockSize;

private:
    static Block *PopFrontAndUpdate(Block **ppBlock);

public:
    void *Allocate();

    void Free(void *data);
};
class HMRFAllocator {
public:
    struct SavedState {
        int id;
        unsigned int startAddress;
        unsigned int endAddress;
        SavedState *pPrev;
    };

    struct Block {
        unsigned int startAddress;
        unsigned int endAddress;

        void *AllocateForward(unsigned int len, unsigned int alignment);
        void *AllocateBackward(unsigned int len, unsigned int alignment);
    };

public:
    SignedAllocatorHeader header;
    Block block;
    SavedState *newestState;

    static HMRFAllocator *CreateInRegion(void *start, void *end, unsigned short clearFlags);

    void FreeFront();
    void FreeBack();

    static HMRFAllocator *CreateAtLocation(void *where, unsigned int size, unsigned short clearFlags);
    void RemoveFromTree();

    void *Allocate(unsigned int len, int alignAndDirection);

    void Free(int flags);

    unsigned int GetMaxPossibleAllocation(int alignAndDir);

    bool SaveCurrentState(int id);
    bool RestoreState(int id);
};
class HPXEAllocator {
public:
    struct Block {

        unsigned short signature;

        unsigned short coalescenceData;

        unsigned int size;
        Block *pPrev;
        Block *pNext;
    };

    struct BlockList {
        Block *pFirst;
        Block *pLast;

        Block *RemoveAndGetPrevious(Block *block);

        Block *InsertAfter(Block *newBlock, Block *previous);
    };

    struct MemoryRangeDescription {

        unsigned int beginAddr;
        unsigned int endAddr;

        void PopulateFromBlock(Block *block);
        Block *CreateBlock(unsigned short signature);
    };

    struct BlockManager {
        BlockList freeBlocks;
        BlockList usedBlocks;
        unsigned short unknown_34;

        unsigned short blockSelectFlags;

        void *AllocateFromFreeBlock(Block *freeNode, unsigned int effStart, unsigned int length, unsigned short reversed);
        bool FreeMemoryRange(const MemoryRangeDescription &range);
    };

public:
    SignedAllocatorHeader header;
    BlockManager blocks;

private:
    static HPXEAllocator *CreateInRegion(void *start, void *end, unsigned short clearFlags);

    void *AllocateFromFront(unsigned int len, unsigned int align);
    void *AllocateFromEnd(unsigned int len, unsigned int align);

public:
    static HPXEAllocator *CreateAtLocation(void *where, unsigned int size, unsigned short clearFlags);
    void RemoveFromTree();

    void *Allocate(unsigned int len, int alignAndDir);
    void Free(void *data);

    unsigned int GetMaxPossibleAllocation(int alignAndDir);
};
struct AllocatorTypeA : public AllocatorBase {
    HMRFAllocator *pHMRFAllocator;

    int alignmentAndDir;
    int unknown;

    static void *Allocate(AllocatorBase *base, unsigned int len);
    static void Free(AllocatorBase *base, void *data);

    static const VTable s_vtable;
};
struct AllocatorTypeB : public AllocatorBase {
    HPXEAllocator *pHPXEAllocator;
    int alignmentAndDir;
    int unknown;

    static void *Allocate(AllocatorBase *base, unsigned int len);
    static void Free(AllocatorBase *base, void *data);

    static const VTable s_vtable;
};
class AllocatorUnion {
public:
    union {
        AllocatorBase base;
        AllocatorTypeA typeA;
        AllocatorTypeB typeB;
    } versions;

    void *Allocate(unsigned int len);
    void Free(void *data);

    void InitializeTypeB(HPXEAllocator *pAlloc, int alignAndDir);
    void InitializeTypeA(HMRFAllocator *pAlloc, int alignAndDir);
};
class SafeAllocator {
public:
    SignedAllocatorHeader *pSignedAlloc;
    AllocatorUnion allocUnion;

    static unsigned int GetLiveCount();

    void ResetAllocatorPointer();

    void CreateTypeB(void *bufferStart, unsigned int bufferSize, int alignAndDir);
    void CreateTypeA(void *bufferStart, unsigned int bufferSize);

    void *Allocate(unsigned int len);

    void *AllocateReversed(unsigned int len);

    void Free(void *data);

    void Reset();

    void Destroy();

    unsigned int GetSize() const;

    unsigned int GetMaxPossibleAllocation() const;

    unsigned int GetSizeWithLargestBlockRemoved() const;

    SignedAllocatorHeader *GetSignedAllocator() const;
};
struct GameResources {
    unsigned int flags_00;
    unsigned int flags_04;
    unsigned int flags_08;
    float mainBrightness;
    int mainBrightnessTarget;
    int mainBrightnessTimeRemaining;
    float subBrightness;
    int subBrightnessTarget;
    int subBrightnessTimeRemaining;
    bool mainBrightnessLocked;
    bool subBrightnessLocked;
    bool mainBrightnessDirty;
    bool subBrightnessDirty;
    bool allowBrightnessApply;

    char unk_29[0x38 - 0x29];

    SafeAllocator allocator_array_38[17];
    SafeAllocator lootableContainerAllocator_18c_;
    SafeAllocator allocator_113c;
    char unk_1150[0x70];
    SafeAllocator allocator_11c0;
    char unk_11d4[0x70];
    SafeAllocator allocator_1244;
    char unk_1258[0x70];

    struct Substruct_12C8 {
        char unk_0[4];

        SafeAllocator allocator_array_4[10];

        char unk_cc[0x460];

        SafeAllocator allocator_52c;
        SafeAllocator allocator_540;
        SafeAllocator allocator_554;

        char unk_568[0x70];

        SafeAllocator allocator_5d8;
    } substruct_array_12c8[4];

    char unknown_2a78[0x94];

    SafeAllocator allocator_2b0c;
    char unknown_2b20[0x70];

    struct Substruct_2b90 {
        char unk_0[0x88];
    } substruct_array_2b90[0x12];

    char unknown_3520[0x88];
    char unknown_35a8[0x120];

    void *unknown_ptr_36c8;
    void *unknown_ptr_36cc;
    void *unknown_ptr_36d0;

    char unk_36d4[4];

    void *unknown_ptr_36d8;

    unsigned char unknown_state_36dc[4];

    char unknown_36e0;

    unsigned char unknown_state_36e1[8];

    char unknown_36e9[0x13];

    void *unknown_ptr_array_36fc[7];
    void *unknown_ptr_3718;
    void *unknown_ptr_array_371c[8];

    struct Substruct_373c {
        char unk_0[0x48];
    } substruct_array_373c[0xc];

    struct Substruct_3a9c {

    } substruct_array_3a9c[4];

    void *unknown_ptr_array_3afc[0x33];

    struct Substruct_3bc8 {
        char unk_0[0x14];
    } substruct_array_3bc8[3];

    struct Substruct_3c04 {
        char unknown[0x28];
    } substruct_array_3c04[4];

    void *unknown_ptr_array_3ca4[4];
    char unknown_3cb4[0x3d4];

    void *unknown_ptr_array_4088[3];

    char unknown_4094[0x130];

    void *unknown_ptr_41c4;

    char unknown_41c8[0x158];
    unsigned int field_4320;

    char unknown_4324[4];

    void *unknown_ptr_4328;

    void *unknown_ptr_441c;
    char unk_4420[0x6c];

    struct TreasureMapLanguageDataOffsets *pTMapLanguageOffsets;

    char unk_4490[0x34];
    void *unknown_ptr_44c4;
};
struct TreasureMapLanguageDataOffsets {
    unsigned int bossRangesByQuality;
    unsigned int bossIDsAndWeights;
    unsigned int environs;
    unsigned int prefixRangesByMonsterRank;
    unsigned int prefixNames;
    unsigned int floorRangesByQuality;
    unsigned int unknown_18;
    unsigned int startingMonsterRanksByQuality;
    unsigned int mapLocations;
    unsigned int seeminglyChestRanksByMonsterRank;
    unsigned int localeRankRangesByFloorCount;
    unsigned int localeNames;
    unsigned int suffixRangesByBoss;
    unsigned int suffixNames;
    unsigned int grottoBossDrops;
    unsigned int legacyBossDrops;
    unsigned int legacyBossData;
};
extern void ClearFlags08(GameResources *resources, unsigned int mask);
void ClearFlags08(GameResources *resources, unsigned int mask) {
    resources->flags_08 &= ~mask;
}
