/* from func_020946ac of https://github.com/chasmlol/nintendogs-decomp, reworked for this version */
#include "ctx.h"

typedef struct {
    s16 key;
    s8 kind;
    s8 count;
} Entry;

typedef struct {
    u8 unk_00[0x1000];
    struct {
        u8 unk_00[0x41c];
        u8 *save; /* item table at +0x248 */
    } tail;
} Work;
extern Work *data_02159718;

/* How many of the item (kind, key) the player owns, 0 when there is none. */
s32 func_020946b4(s32 kind, s32 key) {
    s32 result = 0;
    s16 i;

    for (i = 0; i < 200; i++) {
        u8 *entries = (u8 *) &data_02159718->tail;
        s16 k;
        Entry *e;
        s8 entryKind;
        s8 count;

        /* same variable walks work tail -> save -> item table */
        entries   = *(u8 **) (entries + 0x41c) + 0x248;
        k         = *(s16 *) (entries + i * 4);
        e         = (Entry *) (entries + i * 4);
        entryKind = e->kind;
        count     = e->count;
        if (count > 0 && entryKind == kind && k == key) {
            result = count;
            break;
        }
    }
    return result;
}
