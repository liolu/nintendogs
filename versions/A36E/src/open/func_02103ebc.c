#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 unk_00;
    u8 unk_04[0x1c];
    u16 unk_20;
    s16 unk_22;
    s32 unk_24;
    s32 *unk_28;
    u16 unk_2c;
} Obj;
s32 *func_020038a8(s32 *, s32);
u64 func_02080198(void);
s32 *func_0208b320(s32);
void func_0208b268(s32);
void func_020066f0(s32, s32);
void func_02103f88(s32, s32);
void func_02103644(void);
u8 *func_02103ebc(s32 arg0) {
    s16 i;

    data_02154ae8                   = (u8 *) func_020038a8((s32 *) arg0, 0x38);
    ((Obj *) data_02154ae8)->unk_00 = (s32) func_02080198();
    for (i = 0; i < 7; i++) {
        ((s32 *) (data_02154ae8 + 4))[i] = 0;
    }
    ((Obj *) data_02154ae8)->unk_20                         = 0;
    ((Obj *) data_02154ae8)->unk_22                         = -1;
    ((Obj *) data_02154ae8)->unk_2c                         = 0;
    ((Obj *) data_02154ae8)->unk_24                         = 0;
    ((Obj *) data_02154ae8)->unk_28                         = func_0208b320(arg0);
    M2C_FIELD(((Obj *) data_02154ae8)->unk_28, s32 *, 0x2C) = (s32) func_02103f88;
    func_0208b268((s32) ((Obj *) data_02154ae8)->unk_28);
    func_020066f0(8, (s32) func_02103644);
    return data_02154ae8;
}
