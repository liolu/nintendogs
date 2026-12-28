#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa];
    s16 unk_0a;
    u8 unk_0c[0x8f2];
    u16 unk_8fe;
} Obj;
s32 func_02028a40(void *, M2C_UNK, M2C_UNK);
s32 func_0202cd80(void *, M2C_UNK);
void *func_0203548c(void *);
M2C_UNK func_0203e93c(void *, M2C_UNK, M2C_UNK);
M2C_UNK func_0203e978(void *, M2C_UNK);
s32 func_ov003_021980f8(void *);
void func_02022bec(M2C_UNK);
s32 func_02022e5c(void *, s16, u8);
void func_020b890c(s32, s32, s32, s32);
void func_020bc088(s16 arg0) {
    s32 bits     = -1;
    Obj *obj     = (Obj *) (*(s32 *) ((s8 *) data_0215b838 + arg0 * 0x18 + 0x1000 + 0x44C));
    obj->unk_0a  = bits;
    obj->unk_8fe = obj->unk_8fe | 1;
}
