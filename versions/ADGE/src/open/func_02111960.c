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
    unsigned char pad[0x10];
} Entry;

typedef struct T_s {
    unsigned char pad[0x20];
    Entry entries[3];
} T;

extern unsigned char *data_0215a04c;
extern void func_02111b88(void *, int);

void func_02111960(int id) {
    Obj *p = (Obj *) (data_0215a04c);
    short idx;
    short next;
    short other;
    Entry *e;

    func_02111b88((unsigned char *) p, 0xA);
    p->unk_04 = 6;
    p->unk_0e        = id;

    idx = p->unk_0e;
    e   = ((T *) (unsigned char *) p)->entries + idx;
    e->flags |= 1;
    e->idx = idx;

    next  = (p->unk_0e + 1) % 3;
    other = (p->unk_0e + 2) % 3;

    e = ((T *) data_0215a04c)->entries + next;
    e->flags |= 1;
    e->flags |= 2;

    e = ((T *) data_0215a04c)->entries + other;
    e->flags |= 1;
    e->flags |= 2;

    p->unk_1c = next;
}
