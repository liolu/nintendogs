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
s32 *func_02003844(s32 *, s32);
u64 func_02080f5c(void);
s32 *func_020c356c(s32);
void func_020c34b4(s32);
void func_0200668c(s32, s32);
void func_02106c98(s32, s32);
void func_02106354(void);
u8 *func_02106bcc(s32 arg0) {
    s16 i;

    data_02156080                   = (u8 *) func_02003844((s32 *) arg0, 0x38);
    ((Obj *) data_02156080)->unk_00 = (s32) func_02080f5c();
    for (i = 0; i < 7; i++) {
        ((s32 *) (data_02156080 + 4))[i] = 0;
    }
    ((Obj *) data_02156080)->unk_20                         = 0;
    ((Obj *) data_02156080)->unk_22                         = -1;
    ((Obj *) data_02156080)->unk_2c                         = 0;
    ((Obj *) data_02156080)->unk_24                         = 0;
    ((Obj *) data_02156080)->unk_28                         = func_020c356c(arg0);
    M2C_FIELD(((Obj *) data_02156080)->unk_28, s32 *, 0x2C) = (s32) func_02106c98;
    func_020c34b4((s32) ((Obj *) data_02156080)->unk_28);
    func_0200668c(8, (s32) func_02106354);
    return data_02156080;
}
