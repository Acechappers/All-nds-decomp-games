/* compiler: 1.2/sp3  */
/* func_02057db0 from club-house-games/src/auto/func_02057db0.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned short u16;
typedef unsigned long u32;
typedef struct Link {
    void *prev;
    void *next;
} Link;
typedef struct List {
    void *head;
    void *tail;
    u16 count;
    u16 offset;
} List;
void func_02023fc8(List *list, void *obj) {
    Link *link = (Link *) ((u32) obj + list->offset);
    if (link->prev == ((void *) 0)) {
        list->head = link->next;
    } else {
        ((Link *) ((u32) link->prev + list->offset))->next = link->next;
    }
    if (link->next == ((void *) 0)) {
        list->tail = link->prev;
    } else {
        ((Link *) ((u32) link->next + list->offset))->prev = link->prev;
    }
    link->prev = ((void *) 0);
    link->next = ((void *) 0);
    list->count--;
}
