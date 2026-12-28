#include "m2c.h"

#include "globals.h"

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

extern void func_020a594c(void *, int);

void func_020a5724(int id) {
    Obj *p = (Obj *) (data_021538c0);
    short idx;
    short next;
    short other;
    Entry *e;

    func_020a594c((unsigned char *) p, 0xA);
    p->unk_04 = 6;
    p->unk_0e = id;

    idx = p->unk_0e;
    e   = ((T *) (unsigned char *) p)->entries + idx;
    e->flags |= 1;
    e->idx = idx;

    next  = (p->unk_0e + 1) % 3;
    other = (p->unk_0e + 2) % 3;

    e = ((T *) data_021538c0)->entries + next;
    e->flags |= 1;
    e->flags |= 2;

    e = ((T *) data_021538c0)->entries + other;
    e->flags |= 1;
    e->flags |= 2;

    p->unk_1c = next;
}
