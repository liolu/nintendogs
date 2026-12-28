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
s32 *func_020869ec(s32 *, s32);
u64 func_0207c164(void);
s32 *func_0208e3ec(s32);
void func_0208e334(s32);
void func_02089834(s32, s32);
void func_020bdde0(s32, s32);
void func_020bd49c(void);
u8 *func_020bdd14(s32 arg0) {
    s16 i;

    data_0215ca78                   = (u8 *) func_020869ec((s32 *) arg0, 0x38);
    ((Obj *) data_0215ca78)->unk_00 = (s32) func_0207c164();
    for (i = 0; i < 7; i++) {
        ((s32 *) (data_0215ca78 + 4))[i] = 0;
    }
    ((Obj *) data_0215ca78)->unk_20                         = 0;
    ((Obj *) data_0215ca78)->unk_22                         = -1;
    ((Obj *) data_0215ca78)->unk_2c                         = 0;
    ((Obj *) data_0215ca78)->unk_24                         = 0;
    ((Obj *) data_0215ca78)->unk_28                         = func_0208e3ec(arg0);
    M2C_FIELD(((Obj *) data_0215ca78)->unk_28, s32 *, 0x2C) = (s32) func_020bdde0;
    func_0208e334((s32) ((Obj *) data_0215ca78)->unk_28);
    func_02089834(8, (s32) func_020bd49c);
    return data_0215ca78;
}
