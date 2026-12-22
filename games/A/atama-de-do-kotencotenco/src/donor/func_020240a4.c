/* compiler: 1.2/sp3  */
/* func_02057e8c from club-house-games/src/auto/func_02057e8c.c (same code in another game of this workspace), reused by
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
extern void func_02024160();
void func_020240a4(List *list, void *obj) {
    Link *l;
    if (list->head == ((void *) 0)) {
        func_02024160();
        return;
    }
    l                                                  = (Link *) ((u32) obj + list->offset);
    l->prev                                            = ((void *) 0);
    l->next                                            = list->head;
    ((Link *) ((u32) list->head + list->offset))->prev = obj;
    list->head                                         = obj;
    list->count++;
}
