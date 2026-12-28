#include "m2c.h"

#include "globals.h"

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
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0x6d];
    s16 unk_f6;
    u8 unk_f8[0x8f0];
    s32 unk_9e8;
} Obj;
void func_020230fc(Obj *arg0) {
    s16 i;
    Unk1 *entry;
    u16 id;
    u16 count;
    Unk3 *item;
    u8 *row;
    u8 v;
    s32 cat;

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
                        item = (Unk3 *) (((Unk2 *) &data_0213a8d4)->unk_13c);
                    } else {
                        item = (Unk3 *) (*((M2C_UNK *) ((s8 *) &data_0213a8d4 + (id * 4))));
                    }
                    row = data_021369a8 + ((item->unk_02 - 1) * 5);
                    v   = row[M2C_FIELD(arg0->unk_9e8, u8 *, 0x13) - 1];
                    if (count < v) {
                        cat = 1;
                    } else {
                        cat = 2;
                    }
                }
            }
        }
        if (cat == 1) {
            if (func_020dddb0(arg0->unk_88, i) != 0) {
                func_0202406c(arg0, (M2C_UNK) entry);
            }
        }
    }
    arg0->unk_f6 = (s16) func_0202334c(arg0);
    func_02023ea0(arg0);
}
