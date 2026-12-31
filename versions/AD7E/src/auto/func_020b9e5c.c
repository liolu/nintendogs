/* compiler: 1.2/base -pragma "avoid_byte strb" */
#include "m2c.h"

typedef struct {
    u32 word[2];
} Name;

typedef struct {
    Name name;
    s8 text[6];
    s8 used;
    s8 slot;
} Entry;

typedef struct {
    s16 type;
    s16 id;
} ItemKey;

typedef struct {
    u8 pad_0[0x568];
    Entry entries[20];
} Table;

typedef struct {
    u8 pad_0[0x141c];
    Table *table;
} Global;

extern Global *data_0215b838;
extern u16 data_02130ae0;
extern u16 data_02130ae8;
extern u16 data_02130af0;
extern u16 data_02130af4;
extern u16 data_02130af8;
extern ItemKey data_02130b64[20];
void func_0206cf80(u16 value, void *dst, u32 size);
void func_020badd4(ItemKey *key, s32 count);

static inline void Clear16(void *dst, u32 size) {
    volatile u16 zero = 0;

    func_0206cf80(zero, dst, size);
}

static inline void SetKey(ItemKey *key, s32 type, s32 id) {
    key->type = type;
    key->id   = id;
}

static inline u16 KindToId(s32 kind) {
    u16 id = 0xffff;

    switch (kind) {
        case 0:
            id = data_02130ae0;
            break;
        case 1:
            id = data_02130af8;
            break;
        case 2:
            id = data_02130af4;
            break;
        case 3:
            id = data_02130af0;
            break;
        case 4:
            id = data_02130ae8;
            break;
    }
    return id;
}

s32 func_020b9e5c(Name *name, u8 *text, s32 kind, u8 used) {
    s32 found = 0;
    u16 id    = KindToId(kind);
    s16 i;
    s16 j;
    ItemKey *item;
    Entry *entry;
    ItemKey key;

    if (id != 0xffff) {
        entry = data_0215b838->table->entries;
        item  = data_02130b64;
        for (i = 0; i < 20; i++, item++, entry++) {
            if (item->type == 3 && item->id == (s16) id && entry->used == 0) {
                found = 1;
                if (name != NULL) {
                    entry->name = *name;
                } else {
                    Clear16(&entry->name, 8);
                }
                for (j = 0; j < 6; j++) {
                    if (text != NULL) {
                        entry->text[j] = text[j];
                    } else {
                        entry->text[j] = 0;
                    }
                }
                entry->used = used;
                entry->slot = i;
                SetKey(&key, 3, item->id);
                func_020badd4(&key, 1);
                break;
            }
        }
    }
    return found;
}
