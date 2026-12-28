#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa];
    s16 unk_0a;
    u8 unk_0c[0x8f2];
    u16 unk_8fe;
} Obj;
s32 func_020286ec(void *, M2C_UNK, M2C_UNK);
s32 func_0202c938(void *, M2C_UNK);
void *func_02034f40(void *);
M2C_UNK func_0203e280(void *, M2C_UNK, M2C_UNK);
M2C_UNK func_0203e2b8(void *, M2C_UNK);
s32 func_ov002_02193e98(void *);
void func_02022b38(M2C_UNK);
s32 func_02022da8(void *, s16, u8);
void func_020c75c0(s32, s32, s32, s32);
void func_020cab5c(s16 arg0) {
    s32 bits     = -1;
    Obj *obj     = (Obj *) (*(s32 *) ((s8 *) data_02154c48 + arg0 * 0x18 + 0x1000 + 0x44C));
    obj->unk_0a  = bits;
    obj->unk_8fe = obj->unk_8fe | 1;
}
