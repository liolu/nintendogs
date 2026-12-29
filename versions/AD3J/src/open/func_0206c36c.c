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
u64 func_020b0bd0(void);
s32 *func_020fd6c8(s32);
void func_020fd610(s32);
void func_0200668c(s32, s32);
void func_0206c438(s32, s32);
void func_0206bafc(void);
u8 *func_0206c36c(s32 arg0) {
    s16 i;

    data_0214b68c                   = (u8 *) func_02003844((s32 *) arg0, 0x38);
    ((Obj *) data_0214b68c)->unk_00 = (s32) func_020b0bd0();
    for (i = 0; i < 7; i++) {
        ((s32 *) (data_0214b68c + 4))[i] = 0;
    }
    ((Obj *) data_0214b68c)->unk_20                         = 0;
    ((Obj *) data_0214b68c)->unk_22                         = -1;
    ((Obj *) data_0214b68c)->unk_2c                         = 0;
    ((Obj *) data_0214b68c)->unk_24                         = 0;
    ((Obj *) data_0214b68c)->unk_28                         = func_020fd6c8(arg0);
    M2C_FIELD(((Obj *) data_0214b68c)->unk_28, s32 *, 0x2C) = (s32) func_0206c438;
    func_020fd610((s32) ((Obj *) data_0214b68c)->unk_28);
    func_0200668c(8, (s32) func_0206bafc);
    return data_0214b68c;
}
