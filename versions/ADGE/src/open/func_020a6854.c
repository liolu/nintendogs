#include "m2c.h"

typedef struct {
    s32 unk_00;
    u8 unk_04[0x1c];
    u16 unk_20;
    s16 unk_22;
    s32 unk_24;
    s32 *unk_28;
    u16 unk_2c;
} Obj;
extern u8 *data_021555f8;
s32 *func_020038a8(s32 *, s32);
u64 func_02080978(void);
s32 *func_020c8b58(s32);
void func_020c8aa0(s32);
void func_020066f0(s32, s32);
void func_020a6920(s32, s32);
void func_020a5fdc(void);
u8 *func_020a6854(s32 arg0) {
    s16 i;

    data_021555f8                      = (u8 *) func_020038a8((s32 *) arg0, 0x38);
    ((Obj *) data_021555f8)->unk_00 = (s32) func_02080978();
    for (i = 0; i < 7; i++) {
        ((s32 *) (data_021555f8 + 4))[i] = 0;
    }
    ((Obj *) data_021555f8)->unk_20                          = 0;
    ((Obj *) data_021555f8)->unk_22                          = -1;
    ((Obj *) data_021555f8)->unk_2c                          = 0;
    ((Obj *) data_021555f8)->unk_24                          = 0;
    ((Obj *) data_021555f8)->unk_28                         = func_020c8b58(arg0);
    M2C_FIELD(((Obj *) data_021555f8)->unk_28, s32 *, 0x2C) = (s32) func_020a6920;
    func_020c8aa0((s32) ((Obj *) data_021555f8)->unk_28);
    func_020066f0(8, (s32) func_020a5fdc);
    return data_021555f8;
}
