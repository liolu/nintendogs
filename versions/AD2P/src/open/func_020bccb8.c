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
s32 *func_020038b8(s32 *, s32);
u64 func_02080e7c(void);
s32 *func_0208d980(s32);
void func_0208d8c8(s32);
void func_02006700(s32, s32);
void func_020bcd84(s32, s32);
void func_020bc440(void);
u8 *func_020bccb8(s32 arg0) {
    s16 i;

    data_021592cc                   = (u8 *) func_020038b8((s32 *) arg0, 0x38);
    ((Obj *) data_021592cc)->unk_00 = (s32) func_02080e7c();
    for (i = 0; i < 7; i++) {
        ((s32 *) (data_021592cc + 4))[i] = 0;
    }
    ((Obj *) data_021592cc)->unk_20                         = 0;
    ((Obj *) data_021592cc)->unk_22                         = -1;
    ((Obj *) data_021592cc)->unk_2c                         = 0;
    ((Obj *) data_021592cc)->unk_24                         = 0;
    ((Obj *) data_021592cc)->unk_28                         = func_0208d980(arg0);
    M2C_FIELD(((Obj *) data_021592cc)->unk_28, s32 *, 0x2C) = (s32) func_020bcd84;
    func_0208d8c8((s32) ((Obj *) data_021592cc)->unk_28);
    func_02006700(8, (s32) func_020bc440);
    return data_021592cc;
}
