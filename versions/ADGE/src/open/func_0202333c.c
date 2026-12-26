#include "m2c.h"

typedef struct {
    u8 unk_00[0x2];
    u8 unk_02;
} Unk4;

typedef struct {
    u8 unk_00[0x13c];
    s32 unk_13c;
} Unk3;

typedef struct {
    u16 unk_00;
    u16 unk_02;
} Unk2;

typedef struct {
    u16 unk_00;
    u16 unk_02;
} Unk1;

typedef struct {
    u8 unk_00[0x9e8];
    s32 unk_9e8;
} Obj;
extern M2C_UNK data_02138ed4;
extern u8 data_02134fa8[];

typedef struct {
    s32 unk0;
    s32 unk4;
} Key;

s32 func_0202333c(Obj *arg0) {
    Unk1 *entry;
    Unk2 *elem;
    u16 id;
    u16 count;
    Unk4 *item;
    u8 *row;
    u8 v;
    s32 cat;
    s32 best;
    s16 j;
    s16 i;
    Key key;

    for (i = 0; i < 0x14; i = (s16) (i + 1)) {
        if ((i < 0) || (i >= 0x14)) {
            entry = (Unk1 *) 0;
        } else {
            entry = (Unk1 *) (arg0->unk_9e8 + 0x90 + (i * 0x3C));
        }
        if ((M2C_UNK) entry == 0) {
            continue;
        }
        if (entry->unk_02 == 0 && entry->unk_00 == 0) {
            return i;
        }
    }
    best = -1;
    func_020d0668(&key);
    for (j = 0; j < 0x14; j = (s16) (j + 1)) {
        if ((j < 0) || (j >= 0x14)) {
            elem = (Unk2 *) 0;
        } else {
            elem = (Unk2 *) (arg0->unk_9e8 + 0x90 + (j * 0x3C));
        }
        if ((M2C_UNK) elem == 0) {
            cat = 0;
        } else {
            id = elem->unk_00;
            if (id == 0) {
                cat = 0;
            } else {
                count = elem->unk_02;
                if (count == 0) {
                    cat = 0;
                } else {
                    if ((id >= 0x4F) && (id < 0x63)) {
                        item = (Unk4 *) (((Unk3 *) &data_02138ed4)->unk_13c);
                    } else {
                        item = (Unk4 *) (*((M2C_UNK *) ((s8 *) &data_02138ed4 + (id * 4))));
                    }
                    row = data_02134fa8 + ((item->unk_02 - 1) * 5);
                    v   = row[M2C_FIELD(arg0->unk_9e8, u8 *, 0x13) - 1];
                    if (count < v) {
                        cat = 1;
                    } else {
                        cat = 2;
                    }
                }
            }
        }
        if (cat == 2) {
            continue;
        }
        if ((key.unk0 != 0 || key.unk4 != 0) && func_020d058c((u8 *) (M2C_UNK) elem + 8, (u8 *) &key) == 0) {
            continue;
        }
        best = j;
        key  = *(Key *) ((u8 *) (M2C_UNK) elem + 8);
    }
    return best;
}
