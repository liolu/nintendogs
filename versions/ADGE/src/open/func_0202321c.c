#include "m2c.h"

typedef struct {
    u8 unk_00[0x2];
    u8 unk_02;
} Unk3;

typedef struct {
    u8 unk_00[0x13c];
    s32 unk_13c;
} Unk2;

typedef struct {
    u16 unk_00;
    u16 unk_02;
} Unk1;

typedef struct {
    u8 unk_00[0x940];
    u32 unk_940;
    u32 unk_944;
    u8 unk_948[0xa0];
    s32 unk_9e8;
} Obj;

extern M2C_UNK data_02138ed4;
extern u8 data_02134fa8[];

void func_0202321c(Obj *arg0) {
    s16 i;
    Unk1 *entry;
    u16 id;
    u16 count;
    Unk3 *item;
    u8 *row;
    u8 v;
    s32 cat;

    arg0->unk_940 = 0;
    arg0->unk_944 = 0;
    for (i = 0; i < 0x14; i = (s16) (i + 1)) {
        if ((i < 0) || (i >= 0x14)) {
            entry = (Unk1 *) 0;
        } else {
            entry = (Unk1 *) (arg0->unk_9e8 + 0x90 + (i * 0x3C));
        }
        if ((M2C_UNK) entry == 0) {
            cat = 0;
        } else {
            id = entry->unk_00;
            if (id == 0) {
                cat = 0;
            } else {
                count = entry->unk_02;
                if (count == 0) {
                    cat = 0;
                } else {
                    if ((id >= 0x4F) && (id < 0x63)) {
                        item = (Unk3 *) (((Unk2 *) &data_02138ed4)->unk_13c);
                    } else {
                        item = (Unk3 *) (*((M2C_UNK *) ((s8 *) &data_02138ed4 + (id * 4))));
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
            if (entry->unk_00 == 1) {
                arg0->unk_940 |= 1 << i;
            }
            arg0->unk_944 |= 1 << i;
        }
    }
}
