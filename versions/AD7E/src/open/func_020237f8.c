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
s64 func_02081488();
void func_02081518();
s32 func_020ba234();
void func_020ba250();
void func_020b9dac();
M2C_UNK func_020240dc(M2C_UNK arg0, M2C_UNK arg1);
s32 func_01ffdb08(s32);
void *func_02003928(s32 arg0, s32 arg1);
void func_021018cc(s32 arg0);
void func_021010e0(void *arg0);
void func_021017a0(void);
void func_0210213c(void);
s32 func_020237f8(Obj *arg0, s16 arg1) {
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
        entry = (Unk1 *) ((Unk2 *) &data_0213b014)->unk_13c;
    } else {
        entry = (Unk1 *) (*((M2C_UNK *) ((s8 *) &data_0213b014 + (id * 4))));
    }
    row = data_021370e8 + ((M2C_FIELD((M2C_UNK) entry, u8 *, 2) - 1) * 5);
    return (count < row[M2C_FIELD(arg0->unk_9e8, u8 *, 0x13) - 1]) ? 1 : 2;
}
