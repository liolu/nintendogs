#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa];
    s16 unk_0a;
    u8 unk_0c[0x8f2];
    u16 unk_8fe;
} Obj;
s32 func_020289d0(void *, M2C_UNK, M2C_UNK);
s32 func_0202cd10(void *, M2C_UNK);
void *func_0203541c(void *);
M2C_UNK func_0203e8cc(void *, M2C_UNK, M2C_UNK);
M2C_UNK func_0203e908(void *, M2C_UNK);
s32 func_ov003_02198298(void *);
void func_02022b7c(M2C_UNK);
s32 func_02022dec(void *, s16, u8);
void func_02091e24(s32, s32, s32, s32);
void func_020954d8(s16 arg0) {
    s32 bits     = -1;
    Obj *obj     = (Obj *) (*(s32 *) ((s8 *) data_02159034 + arg0 * 0x18 + 0x1000 + 0x44C));
    obj->unk_0a  = bits;
    obj->unk_8fe = obj->unk_8fe | 1;
}
