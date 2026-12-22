/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* VecFx32Object_GetMagnitude from https://github.com/SHOEGAZEssb/Rosy-Rupeeland-Decomp src/math/vec_fx32.c (license: none),
 * reused by tools/donor_match.py */
typedef signed int s32;
typedef s32 fx32;
typedef struct VecFx32Value {
    fx32 x;
    fx32 y;
    fx32 z;
} VecFx32Value;
typedef struct VecFx32Object VecFx32Object;
typedef struct VecFx32VTable {
    VecFx32Object *(*destroy)(VecFx32Object *self);
    VecFx32Object *(*destroyAndFree)(VecFx32Object *self);
} VecFx32VTable;
struct VecFx32Object {
    const VecFx32VTable *vtable;
    VecFx32Value value;
};
extern fx32 func_0201f96c(const VecFx32Object *self);
extern fx32 func_02025a14(const VecFx32Value *value);
fx32 func_0201f96c(const VecFx32Object *self) {
    const VecFx32Value *value = self != 0 ? &self->value : (const VecFx32Value *) self;
    return func_02025a14(value);
}
