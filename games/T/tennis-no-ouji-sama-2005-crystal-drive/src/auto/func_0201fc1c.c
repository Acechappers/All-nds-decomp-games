/* compiler: 1.2/b56 */
/* func_0209844c from pokemon-dash/src/auto/func_0209844c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef struct S {
    int a;
    int b;
    int cur;
    int max;
} S;
void func_0201fc1c(S *s) {
    int *c;
    if (s->cur < s->max) {
        c  = &s->cur;
        *c = *c + 1;
    }
}
