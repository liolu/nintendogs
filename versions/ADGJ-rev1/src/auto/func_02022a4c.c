/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_02022a5c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct Node {
    struct Node *next;
    u8 pad_4[0x28];
    u16 unk_2c;
    u16 unk_2e;
} Node;

typedef struct {
    u8 pad_0[0x8];
    Node *unk_08;
    u8 pad_c[0x4];
    Node *unk_10;
    u8 pad_14[0x8];
    u32 unk_1c;
} Item;

typedef struct {
    u8 pad_0[0x6];
    u8 unk_06;
    u8 pad_7[0x8];
    s8 unk_0f;
    u8 pad_10[0x10];
    s16 unk_20;
    u8 pad_22[0x8];
    u16 unk_2a;
    u8 pad_2c[0x73dc - 0x2c];
    Item *items[9];
} Mgr;

static inline void Stop(Node *p) {
    while (p != 0) {
        p->unk_2e = p->unk_2c;
        p         = p->next;
    }
}

void func_02022a4c(void) {
    s16 i;

    for (i = 0; i < 9; i++) {
        if (((Mgr *) data_0214b484)->items[i] != 0) {
            Stop(((Mgr *) data_0214b484)->items[i]->unk_08);
            Stop(((Mgr *) data_0214b484)->items[i]->unk_10);
            ((Mgr *) data_0214b484)->items[i]->unk_1c = (((Mgr *) data_0214b484)->items[i]->unk_1c & ~1) | 1;
        }
        ((Mgr *) data_0214b484)->items[i] = 0;
    }
    ((Mgr *) data_0214b484)->unk_06 = 0;
    ((Mgr *) data_0214b484)->unk_2a = 0;
    ((Mgr *) data_0214b484)->unk_0f = -1;
    ((Mgr *) data_0214b484)->unk_20 = -1;
}
