/* compiler: 1.2/sp3 */
typedef struct S {
    char *head;
    int p4;
    unsigned short cnt;
    unsigned short off;
} S;
extern void func_02019f50(S *, char *);
void func_02019e94(S *s, char *n) {
    unsigned short o;
    unsigned short *pc;
    if (s->head == 0) {
        func_02019f50(s, n);
        return;
    }
    o                             = s->off;
    pc                            = &s->cnt;
    *(int *) (n + o)              = 0;
    *(char **) (n + o + 4)        = s->head;
    *(char **) (s->head + s->off) = n;
    s->head                       = n;
    *pc                           = *pc + 1;
}
