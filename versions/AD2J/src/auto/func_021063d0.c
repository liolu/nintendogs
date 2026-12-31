/* compiler: 1.2/base -pragma "avoid_byte strb" */
#include "ctx.h"

typedef struct {
    u16 kind;
    u16 unk_02;
    u32 size;
    u8 pad_08[8];
    u8 *base;
} Slot;

typedef struct {
    u16 pad_0[3];
    u16 flags;
} Footer;

typedef struct {
    s32 hour;
    s32 min;
    s32 sec;
    s32 week;
} RtcTime;

typedef struct {
    s32 year;
    s32 month;
    s32 day;
} RtcDate;

typedef struct {
    u32 idLo;
    u32 idHi;
    u8 mac[6];
    u8 sec;
    u8 min;
    u8 hour;
    u8 day;
    u8 month;
    u8 year;
    u8 pad_14[4];
    s32 money;
    s16 unk_1c;
    s16 unk_1e;
    u16 unk_20;
    s16 unk_22;
    u8 unk_24;
    u8 unk_25;
    u8 unk_26;
    u8 unk_27;
    u8 unk_28;
    u8 unk_29;
    u8 pad_2a[0x26];
    u8 pad_50[4];
} Info;

typedef struct {
    s16 id;
    s16 count;
    s32 value;
} Entry;

typedef struct {
    s8 slot[4];
    Entry entry[8];
} Table;

typedef struct {
    u16 id;
    u8 pad_02[0x1a];
} Cell;

typedef struct {
    s16 id;
    s8 unk_02;
    u8 unk_03;
} Item;

typedef struct {
    u8 pad_00[0xe];
    u8 unk_0e;
    s8 unk_0f;
} Rec;

typedef struct {
    u8 pad_00[4];
    u16 unk_04;
    u8 pad_06[0x5a];
    Info info;       /* 0x60 */
    Table table;     /* 0xb4 */
    Cell cell[3][4]; /* 0xf8 */
    Item item[200];  /* 0x248 */
    Rec rec[20];     /* 0x568 */
} Save;

typedef struct {
    s16 kind;
    s16 id;
    s16 unk_04;
} Loc;

extern const u16 data_0212f490[3];
extern const u16 data_0212f498[5];

extern void func_0209dbd4(u16 data, void *dest, u32 size);
extern void func_02007128(RtcTime *time, RtcDate *date);
extern u64 func_020b0fbc(void);
extern void func_020b0fd0(u8 *p);
extern void func_020b104c(u8 *p);
extern void func_0210381c(Loc *p, s32 n);

static inline void MI_CpuFill16(void *dest, u16 data, u32 size) {
    func_0209dbd4(*(u16 *) &data, dest, size);
}

static inline void MI_CpuClear16(void *dest, u32 size) {
    MI_CpuFill16(dest, 0, size);
}

void func_021063d0(Slot *slot, s32 idx) {
    u32 size   = slot->size;
    Save *save = (Save *) (slot->base + size * idx);
    Footer *footer;
    RtcTime time;
    RtcDate date;
    u8 owner[80];
    Loc loc;
    s16 l;
    s16 i;
    Info *info;
    u64 id;
    s16 k;
    Rec *rec;
    s64 mask;
    s16 j;
    s16 m;
    Item *item;
    Entry *entry;
    Table *table;

    MI_CpuClear16(save, size);
    footer        = (Footer *) ((u8 *) save + size - 8);
    footer->flags = footer->flags | 1;
    switch (slot->kind) {
        case 1:
            MI_CpuClear16(&save->unk_04, 0x85c);
            save->unk_04 = 0xffff;
            return;
        case 0:
            info = &save->info;
            func_02007128(&time, &date);
            id = func_020b0fbc();
            func_020b0fd0(owner);
            mask                 = -1;
            *(s64 *) &info->idLo = (s64) id & mask;
            func_020b104c(info->mac);
            info->sec    = date.day;
            info->min    = date.month;
            info->hour   = date.year;
            info->day    = time.sec;
            info->month  = time.min;
            info->year   = time.hour;
            info->money  = 500000;
            info->unk_1c = 0;
            info->unk_1e = -1;
            info->unk_20 = 0xffff;
            info->unk_22 = 0;
            info->unk_24 = 3;
            info->unk_25 = 0;
            info->unk_26 = 1;
            info->unk_27 = 0;
            info->unk_28 = 0;
            info->unk_29 = 0;
            table        = &save->table;
            for (i = 0; i < 4; i++) {
                table->slot[i] = -1;
            }
            for (j = 0, entry = table->entry; j < 8; j++, entry++) {
                entry->id    = -1;
                entry->count = 0;
                entry->value = 0;
            }
            for (l = 0; l < 3; l++) {
                for (j = 0; j < 4; j++) {
                    save->cell[l][j].id = 0xffff;
                }
            }
            item = save->item;
            for (i = 0; i < 200; i++, item++) {
                item->id     = -1;
                item->unk_02 = -1;
                item->unk_03 = 0;
            }
            loc.kind = 2;
            loc.id   = 0;
            func_0210381c(&loc, 1);
            loc.kind = 3;
            loc.id   = 0;
            func_0210381c(&loc, 2);
            for (i = 0; i < 3; i++) {
                loc.kind = 3;
                loc.id   = data_0212f490[i];
                func_0210381c(&loc, 1);
            }
            for (i = 0; i < 5; i++) {
                loc.kind = 4;
                loc.id   = data_0212f498[i];
                func_0210381c(&loc, 1);
            }
            rec = save->rec;
            for (i = 0; i < 20; i++, rec++) {
                rec->unk_0e = 0;
                rec->unk_0f = -1;
            }
            break;
        case 4:
            MI_CpuClear16(&save->unk_04, 0x85c);
            save->unk_04 = 0xffff;
            break;
        case 2:
        case 3:
        case 5:
        case 6:
            break;
    }
}
