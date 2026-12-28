#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    unsigned short unk_04;
    u8 unk_06[0x16];
    unsigned short unk_1c;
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

extern void func_020d9a6c(void *, int);

void func_020d8ef0(void) {
    Obj *p = (Obj *) (((unsigned char *) data_02159e9c));
    unsigned char *b;
    Entry *e;
    func_020d9a6c((unsigned char *) p, 0x12);
    p->unk_04 = 8;
    b         = ((unsigned char *) data_02159e9c) + 0x20;
    e         = (Entry *) b;
    e[0].flags |= 1;
    e[0].flags |= 2;
    b = ((unsigned char *) data_02159e9c) + 0x20;
    e = (Entry *) b;
    e[1].flags |= 1;
    e[1].flags |= 2;
    b = ((unsigned char *) data_02159e9c) + 0x20;
    e = (Entry *) b;
    e[2].flags |= 1;
    e[2].flags |= 2;
    p->unk_1c = 0;
}
