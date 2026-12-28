#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa];
    s16 unk_0a;
    u8 unk_0c[0x8f2];
    u16 unk_8fe;
} Obj;
s32 func_02023aa0(void *, M2C_UNK, M2C_UNK);
s32 func_02027de0(void *, M2C_UNK);
void *func_020304ec(void *);
M2C_UNK func_0203999c(void *, M2C_UNK, M2C_UNK);
M2C_UNK func_020399d8(void *, M2C_UNK);
s32 func_ov003_0219b19c(void *);
void func_0201dc4c(M2C_UNK);
s32 func_0201debc(void *, s16, u8);
void func_02092d24(s32, s32, s32, s32);
void func_020963e8(s16 arg0) {
    s32 bits     = -1;
    Obj *obj     = (Obj *) (*(s32 *) ((s8 *) data_0215c640 + arg0 * 0x18 + 0x1000 + 0x44C));
    obj->unk_0a  = bits;
    obj->unk_8fe = obj->unk_8fe | 1;
}
