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
s32 *func_02003928(s32 *, s32);
u64 func_0208109c(void);
s32 *func_020b46a4(s32);
void func_020b45ec(s32);
void func_02006770(s32, s32);
void func_02091c7c(s32, s32);
void func_02091338(void);
u8 *func_02091bb0(s32 arg0) {
    s16 i;

    data_021577c0                   = (u8 *) func_02003928((s32 *) arg0, 0x38);
    ((Obj *) data_021577c0)->unk_00 = (s32) func_0208109c();
    for (i = 0; i < 7; i++) {
        ((s32 *) (data_021577c0 + 4))[i] = 0;
    }
    ((Obj *) data_021577c0)->unk_20                         = 0;
    ((Obj *) data_021577c0)->unk_22                         = -1;
    ((Obj *) data_021577c0)->unk_2c                         = 0;
    ((Obj *) data_021577c0)->unk_24                         = 0;
    ((Obj *) data_021577c0)->unk_28                         = func_020b46a4(arg0);
    M2C_FIELD(((Obj *) data_021577c0)->unk_28, s32 *, 0x2C) = (s32) func_02091c7c;
    func_020b45ec((s32) ((Obj *) data_021577c0)->unk_28);
    func_02006770(8, (s32) func_02091338);
    return data_021577c0;
}
