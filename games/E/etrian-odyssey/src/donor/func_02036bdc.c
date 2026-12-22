/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_0204fde0 from https://github.com/watamelonman/smtsj-decomp libs/NitroSDK/sdk_0204fce8.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned int u32;
typedef unsigned char u8;
typedef struct ResourceHeader {
    u32 signature;
    u32 offset;
    u32 value;
    u32 count;
    u32 first;
    u32 entries[1];
} ResourceHeader;
static inline _Bool valid_signature(const ResourceHeader *resource, u32 signature) {
    if (resource->signature == signature) {
        return 1;
    }
    return 0;
}
void *func_02036bdc(const ResourceHeader *resource) {
    if (resource == 0) {
        return 0;
    }
    if (valid_signature(resource, 0x314c4254) == 0) {
        return 0;
    }
    return (u8 *) resource + resource->offset;
}
