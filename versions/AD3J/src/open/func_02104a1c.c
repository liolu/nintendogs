#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa];
    s16 unk_0a;
    u8 unk_0c[0x8f2];
    u16 unk_8fe;
} Obj;
s32 func_02032064(void *, M2C_UNK, M2C_UNK);
s32 func_020362b0(void *, M2C_UNK);
void *func_0203e8b8(void *);
M2C_UNK func_02047bf8(void *, M2C_UNK, M2C_UNK);
M2C_UNK func_02047c30(void *, M2C_UNK);
s32 func_ov002_02192cd8(void *);
void func_0202c4b0(M2C_UNK);
s32 func_0202c720(void *, s16, u8);
void func_021014c8(s32, s32, s32, s32);
void func_02104a1c(s16 arg0) {
    s32 bits     = -1;
    Obj *obj     = (Obj *) (*(s32 *) ((s8 *) data_021569f0 + arg0 * 0x18 + 0x1000 + 0x44C));
    obj->unk_0a  = bits;
    obj->unk_8fe = obj->unk_8fe | 1;
}
