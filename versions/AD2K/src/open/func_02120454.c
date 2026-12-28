#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    u8 unk_08[0x4];
    s32 unk_0c;
    s32 unk_10;
} Obj;

extern void func_021026c0();
extern void func_021020ac();
extern void func_02114cec();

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

extern GapTable data_02151060;

void func_02120454(Obj *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    GapTable var_gap;
    s32 i;
    s32 idx;

    var_gap = data_02151060;
    for (i = 0; i < 5; i++) {
        idx                                        = var_gap.entries[i].unk4;
        ((Work *) (M2C_UNK) arg0)->pairs[idx].unk0 = var_gap.entries[i].unk0;
        ((Work *) (M2C_UNK) arg0)->pairs[idx].unk2 = var_gap.entries[i].unk2;
        func_021026c0(0, arg1, arg2, ((Work *) (M2C_UNK) arg0)->pairs[idx].unk0, 0);
        func_021020ac(0, ((Work *) (M2C_UNK) arg0)->pairs[idx].unk0);
    }
    arg0->unk_04 = 1;
    arg0->unk_0c = 0;
    arg0->unk_10 = 1;
    func_02114cec(2, 2, 0);
    func_02114cec(2, 3, 0);
    func_02114cec(2, 5, 0);
    func_02114cec(2, 6, 0);
}
