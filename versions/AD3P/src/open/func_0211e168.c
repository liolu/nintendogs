#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    u8 unk_08[0x4];
    s32 unk_0c;
    s32 unk_10;
} Obj;

extern void func_021018dc();
extern void func_021012c8();
extern void func_02112668();

typedef struct {
    u16 unk0;
    u16 unk2;
    s32 unk4;
} GapEntry;

typedef struct {
    GapEntry entries[5];
} GapTable;

typedef struct {
    u16 unk0;
    u16 unk2;
} Pair;

typedef struct {
    u8 unk_00[0x28];
    Pair pairs[8];
} Work;

extern GapTable data_0214d84c;

void func_0211e168(Obj *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    GapTable var_gap;
    s32 i;
    s32 idx;

    var_gap = data_0214d84c;
    for (i = 0; i < 5; i++) {
        idx                                        = var_gap.entries[i].unk4;
        ((Work *) (M2C_UNK) arg0)->pairs[idx].unk0 = var_gap.entries[i].unk0;
        ((Work *) (M2C_UNK) arg0)->pairs[idx].unk2 = var_gap.entries[i].unk2;
        func_021018dc(0, arg1, arg2, ((Work *) (M2C_UNK) arg0)->pairs[idx].unk0, 0);
        func_021012c8(0, ((Work *) (M2C_UNK) arg0)->pairs[idx].unk0);
    }
    arg0->unk_04 = 1;
    arg0->unk_0c = 0;
    arg0->unk_10 = 1;
    func_02112668(2, 2, 0);
    func_02112668(2, 3, 0);
    func_02112668(2, 5, 0);
    func_02112668(2, 6, 0);
}
