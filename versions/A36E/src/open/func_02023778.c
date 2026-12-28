#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x13c];
    s32 unk_13c;
} Unk2;

typedef struct {
    u16 unk_00;
    u16 unk_02;
} Unk1;

typedef struct {
    u8 unk_00[0x9e8];
    s32 unk_9e8;
} Obj;
s64 func_02080634();
void func_020806c4();
s32 func_02090c54();
void func_02090c70();
void func_02090810();
M2C_UNK func_0202405c(M2C_UNK arg0, M2C_UNK arg1);
s32 func_01ffdb08(s32);
void *func_020038a8(s32 arg0, s32 arg1);
void func_020c9894(s32 arg0);
void func_020c90a8(void *arg0);
void func_020c9768(void);
void func_020ca104(void);
s32 func_02023778(Obj *arg0, s16 arg1) {
    Unk1 *entry;
    u16 id;
    u16 count;
    u8 *row;

    if ((arg1 < 0) || (arg1 >= 0x14)) {
        entry = (Unk1 *) 0;
    } else {
        entry = (Unk1 *) (arg0->unk_9e8 + 0x90 + (arg1 * 0x3C));
    }
    if ((M2C_UNK) entry == 0) {
        return 0;
    }
    id = entry->unk_00;
    if (id == 0) {
        return 0;
    }
    count = entry->unk_02;
    if (count == 0) {
        return 0;
    }
    if ((id >= 0x4F) && (id < 0x63)) {
        entry = (Unk1 *) ((Unk2 *) &data_021374f4)->unk_13c;
    } else {
        entry = (Unk1 *) (*((M2C_UNK *) ((s8 *) &data_021374f4 + (id * 4))));
    }
    row = data_021335c8 + ((M2C_FIELD((M2C_UNK) entry, u8 *, 2) - 1) * 5);
    return (count < row[M2C_FIELD(arg0->unk_9e8, u8 *, 0x13) - 1]) ? 1 : 2;
}
