#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    s32 *unk_04;
    s32 unk_08;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    void *unk_04;
} Obj;
extern void *data_02159e30;
M2C_UNK func_020cba74(M2C_UNK, M2C_UNK, M2C_UNK);
s32 func_020cac38(void *arg0) {
    Unk1 *obj;
    u32 idx;
    s32 *tbl;

    obj = (Unk1 *) (((Obj *) data_02159e30)->unk_04);
    idx = func_020cba74((M2C_UNK) obj, (M2C_UNK) ((s8 *) arg0 + 0x514), 0) & 0xFFFF;
    tbl = obj->unk_04;
    return obj->unk_08 + tbl[idx];
}
