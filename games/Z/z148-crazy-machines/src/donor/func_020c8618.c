/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* TouchRegionManager_DestroyAndFree from https://github.com/SHOEGAZEssb/Rosy-Rupeeland-Decomp src/system/touch_region.c
 * (license: none), reused by tools/donor_match.py */
typedef unsigned int u32;
typedef signed short s16;
typedef signed int s32;
typedef struct RectS16 {
    s16 left;
    s16 top;
    s16 right;
    s16 bottom;
} RectS16;
typedef struct TouchRegion TouchRegion;
typedef struct TouchRegionVTable {
    TouchRegion *(*destroy)(TouchRegion *region);
    TouchRegion *(*destroyAndFree)(TouchRegion *region);
    void (*tick)(TouchRegion *region);
    void (*beginPress)(TouchRegion *region);
    void (*endPress)(TouchRegion *region);
    void (*notify)(TouchRegion *region, s32 value);
} TouchRegionVTable;
struct TouchRegion {
    const TouchRegionVTable *vtable;
    s32 value;
    s32 pressState;
    u32 flags;
    s32 countdown;
    RectS16 bounds;
};
typedef struct TouchRegionArray {
    TouchRegion **items;
    s32 capacity;
} TouchRegionArray;
typedef struct TouchRegionManager {
    const void *vtable;
    TouchRegionArray regions;
    s32 count;
    u32 flags;
} TouchRegionManager;
extern TouchRegionArray *func_020c880c(TouchRegionArray *array);
extern TouchRegionManager *func_020c8618(TouchRegionManager *manager);
extern void func_020c86f0(TouchRegionManager *manager);
extern void func_020cd140(void *allocation);
extern const void *data_02104c4c[];
TouchRegionArray *func_020c880c(TouchRegionArray *array);
TouchRegionManager *func_020c8618(TouchRegionManager *manager) {
    manager->vtable = data_02104c4c;
    func_020c86f0(manager);
    func_020c880c(&manager->regions);
    func_020cd140(manager);
    return manager;
}
void func_020c86f0(TouchRegionManager *manager);
