/* compiler: 2.0/sp1p5  */
/* updateHintVec_ from blue-dragon-awakened-shadow/src/auto/updateHintVec_.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef long s32;
typedef unsigned long u32;
typedef struct Node {
    s32 f00;
    s32 f04;
    s32 f08;
    s32 f0c;
    s32 next;
    s32 f14;
    s8 pad18;
    u8 count;
    u16 flags[1];
} Node;
void func_020188c8(u32 *bits, Node *node) {
    s32 base;
    s32 i;
    base = 0;
    while (node != ((void *) 0)) {
        for (i = base; i < node->count; i++) {
            if (node->flags[i] & 0x100) {
                bits[i >> 5] |= 1 << (i & 31);
            }
        }
        node = node->next;
    }
}
