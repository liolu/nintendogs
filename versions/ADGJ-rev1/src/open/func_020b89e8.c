/* compiler: 1.2/b56 -pragma "opt_loop_invariants off" -pragma "opt_dead_assignments off" */
/* func_02112670 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct Cell {
    u32 unk0;
    u32 unk4;
    u32 unk8;
} Cell;

typedef struct Entry {
    s32 unk0;
    s32 unk4;
} Entry;

typedef struct Table {
    u8 pad0[0xc];
    Entry e[1];
} Table;

typedef struct Layer {
    u8 pad0[8];
    Table *tbl;
    s32 unkC;
    u8 pad10[660 - 16];
} Layer;

typedef struct Work {
    u8 pad0[0xa5c];
    Layer layers[2];
} Work;

extern Work *data_02153740;
extern u16 func_020894dc(s32 a, s32 b);
extern Cell *func_020894b4(s32 a, s32 b);

static inline u16 GetId(u16 *p) {
    return *p;
}

void func_020b89e8(s32 n, u16 *ids, u32 pal) {
    u16 *walk;
    s32 num;
    s32 id;
    s32 base;
    s32 i;
    Cell *c;

    walk = ids;
    if (*walk != 0xffff) {
        base = n * 660;
        do {
            Layer *l = (Layer *) ((u8 *) data_02153740 + 0xa5c + base);

            id  = l->tbl->e[GetId(walk)].unk0;
            num = func_020894dc(l->unkC, id);
            c   = func_020894b4(((Work *) ((u8 *) data_02153740 + base))->layers[0].unkC, id);
            for (i = 0; i < num; i++, c++) {
                c->unk4 = (c->unk4 & ~0xf000) | ((pal & 0xf) << 12);
            }
            walk++;
        } while (*walk != 0xffff);
    }
}
