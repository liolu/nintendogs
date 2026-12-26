#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    unsigned short unk_04;
    u8 unk_06[0x8];
    short unk_0e;
    u8 unk_10[0xc];
    short unk_1c;
} Obj;

typedef struct Entry_s {
    unsigned short flags;
    short idx;
    void *a;
    void *b;
    void *c;
    unsigned char pad[4];
} Entry;

typedef struct T_s {
    unsigned char pad[0x20];
    Entry entries[3];
} T;

extern unsigned char *data_0215a04c;
extern void func_02111b88(void *, int);
void func_02111134(int id, void *base) {
    Obj *p = (Obj *) (data_0215a04c);
    short idx;
    short next;
    Entry *e;

    func_02111b88((unsigned char *) p, 0xB);
    p->unk_04 = 5;
    p->unk_0e        = id;

    idx = p->unk_0e;
    e   = ((T *) data_0215a04c)->entries + idx;
    e->flags |= 1;
    e->idx = idx;

    next = (p->unk_0e + 1) % 3;
    e    = ((T *) data_0215a04c)->entries + next;
    e->flags |= 1;
    e->flags |= 2;
    e->a                  = base;
    e->b                  = (unsigned char *) base + 0x85C;
    e->c                  = (unsigned char *) base + 0x210C;
    p->unk_1c = next;
}
