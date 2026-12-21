/* compiler: 1.2/sp3  */
/* func_02057ee8 from club-house-games/src/auto/func_02057ee8.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned short u16;
typedef unsigned long u32;
typedef struct List {
    void *head;
    void *tail;
    u16 count;
    u16 offset;
} List;
typedef struct Link {
    void *prev;
    void *next;
} Link;
extern void func_0208da5c();
void func_0208d9fc(List *list, void *obj) {
    Link *l;
    if (list->head == ((void *) 0)) {
        func_0208da5c();
        return;
    }
    l                                                  = (Link *) ((u32) obj + list->offset);
    l->prev                                            = list->tail;
    l->next                                            = ((void *) 0);
    ((Link *) ((u32) list->tail + list->offset))->next = obj;
    list->tail                                         = obj;
    list->count++;
}
