/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_0205f05c from https://github.com/watamelonman/smtsj-decomp libs/unknown/lib_0205ee84.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned int u32;
typedef unsigned char u8;
typedef struct BitStream05ee84 {
    u8 *buffer;
    u32 capacity;
    u32 byteIndex;
    u32 bitIndex;
} BitStream05ee84;
extern void func_0209f988(BitStream05ee84 *stream, void *destination);
extern void func_0200771c(const void *source, void *destination, u32 size);
void func_0209f988(BitStream05ee84 *stream, void *destination) {
    func_0200771c(stream->buffer, destination, stream->capacity);
}
