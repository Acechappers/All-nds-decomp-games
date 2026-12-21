/* compiler: 1.2/b56  */
/* func_020955ac from pokemon-dash/src/auto/func_020955ac.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef long s32;
typedef unsigned long u32;
typedef struct S {
    u32 head;
    u32 tail;
    u16 count;
    u16 size;
} S;
void func_020857f8(S *s, u8 *n) {
    u16 sz                = s->size;
    *(s32 *) (n + sz + 4) = 0;
    *(s32 *) (n + sz)     = 0;
    s->head               = (u32) n;
    s->tail               = (u32) n;
    s->count++;
}
