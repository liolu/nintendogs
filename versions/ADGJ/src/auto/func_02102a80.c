/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_02093500 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u32 w[2];
} Pair;

typedef struct {
    Pair head;
    u8 mac[6];
    s8 used;
    s8 index;
} Entry;

typedef struct {
    u8 unk_00[0x568];
    Entry entries[20];
} Tbl;

typedef struct {
    u8 unk_00[0x141c];
    Tbl *tbl;
} Global;

typedef struct {
    s16 type;
    s16 key;
} Item;

extern Global *data_021569f0;
extern const Item data_0212f564[];
extern void func_0209dbd4(u32 a, void *p, u32 n);
extern void func_0210381c(Item *p, int n);

s32 func_02102a80(Pair *head, u8 *mac, s32 param, u8 used) {
    Item item;
    s32 found;
    const Item *p;
    s16 i;
    s16 k;
    Entry *e;
    s16 key;
    found = 0;
    e     = data_021569f0->tbl->entries;
    p     = data_0212f564;
    key   = (s16) param;

    for (i = 0; i < 20; i++, p++, e++) {
        if (p->type == 4 && p->key == key && e->used == 0) {
            found = 1;
            if (head != 0) {
                e->head = *head;
            } else {
                vu16 z = 0;
                func_0209dbd4(z, e, 8);
            }
            for (k = 0; k < 6; k++) {
                if (mac != 0) {
                    e->mac[k] = mac[k];
                } else {
                    e->mac[k] = 0;
                }
            }
            e->used  = used;
            e->index = i;
            break;
        }
    }
    item.type = 4;
    item.key  = key;
    func_0210381c(&item, 1);
    return found;
}
