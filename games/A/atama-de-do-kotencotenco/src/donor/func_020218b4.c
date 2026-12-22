/* compiler: 1.2/sp3  */
/* func_0205a9a4 from club-house-games/src/auto/func_0205a9a4.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned long u32;
extern u8 data_02038ca4[];
extern u8 data_02038c98[];
extern void func_02023fc8(void *, void *);
extern void func_02024100(void *, void *);
typedef struct Seq {
    u32 *a;
    u8 *owner;
    u32 *c;
    u8 pad[0x20];
    u8 state;
} Seq;
void func_020218b4(Seq *p) {
    u8 *owner;
    if (p->a != ((void *) 0)) {
        *p->a = 0;
        p->a  = ((void *) 0);
    }
    owner = p->owner;
    func_02023fc8(owner, p);
    p->owner = ((void *) 0);
    if (p->c != ((void *) 0)) {
        func_02024100(owner + 0xc, p->c);
        p->c[3] = 0;
        p->c    = ((void *) 0);
    }
    func_02023fc8(data_02038ca4, p);
    func_02024100(data_02038c98, p);
    p->state = 0;
}
