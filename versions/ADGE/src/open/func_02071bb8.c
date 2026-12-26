#include "m2c.h"

typedef struct {
    u32 unk_00;
} Unk2;

typedef struct {
    u8 unk_00[0x1c];
    u32 unk_1c;
} Unk1;

typedef struct {
    u8 unk_00[0x88];
    u8 *unk_88;
} Obj;

typedef struct {
    u32 count;
    u32 offset[1];
} Table;

extern u8 *data_0215087c;

static inline u8 *InfoItem(u8 *info, u32 offset) {
    if (offset == 0) {
        return NULL;
    }
    return info + offset;
}

static inline u8 *ArcInfoItem(u8 *arc, u32 offset) {
    u8 *info = ((Obj *) arc)->unk_88;

    if (offset == 0) {
        return NULL;
    }
    return info + offset;
}

void *func_02071bb8(s32 index) {
    u8 *arc      = data_0215087c;
    u8 *info     = ((Obj *) arc)->unk_88;
    Table *table = (Table *) InfoItem(info, ((Unk1 *) info)->unk_1c);

    if (table == NULL) {
        return NULL;
    }
    if (index < 0) {
        return NULL;
    }
    if (index >= ((Unk2 *) table)->unk_00) {
        return NULL;
    }
    return ArcInfoItem(arc, M2C_FIELD(table, u32 *, 4 + index * 4));
}
