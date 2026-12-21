/* compiler: 1.2/b56  */
/* func_02095464 from pokemon-dash/src/auto/func_02095464.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned short u16;
typedef long s32;
typedef struct L {
    s32 head;
    s32 tail;
    u16 cnt;
    u16 off;
} L;
extern void func_0208578c(L *l, s32 n);
extern void func_02085724(L *l, s32 n);
void func_020856b0(L *l, s32 prev, s32 n) {
    if (prev == 0) {
        func_0208578c(l, n);
        return;
    }
    if (prev == l->head) {
        func_02085724(l, n);
        return;
    }
    {
        s32 off                  = l->off;
        s32 *np                  = (s32 *) (n + off);
        s32 nx                   = *(s32 *) (prev + off);
        *np                      = nx;
        np[1]                    = prev;
        *(s32 *) (nx + off + 4)  = n;
        *(s32 *) (prev + l->off) = n;
        {
            u16 *c = &l->cnt;
            *c     = *c + 1;
        }
    }
}
