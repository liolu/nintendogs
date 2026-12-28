#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    u16 unk_04;
    u16 unk_06;
    s32 unk_08;
    s32 unk_0c;
    u16 unk_10;
} Obj;
extern void func_020aff18(void);
s32 *func_020038a8(s32 *, s32);
void func_020afb0c(s32 *, s32 *, s32);
void func_020066f0(s32, void *);
void func_020afa7c(s32 arg0) {
    data_021538e4                             = (s32) (func_020038a8((s32 *) arg0, 0x14));
    ((s32 *) data_021538e4)[0]                = 0xC000;
    ((Obj *) ((s32 *) data_021538e4))->unk_10 = 0xFFFF;
    ((Obj *) ((s32 *) data_021538e4))->unk_04 = 0;
    ((Obj *) ((s32 *) data_021538e4))->unk_06 = 0;
    ((Obj *) ((s32 *) data_021538e4))->unk_08 = 0;
    ((Obj *) ((s32 *) data_021538e4))->unk_0c = 0;
    func_020afb0c(((s32 *) data_021538e4), (s32 *) ((u8 *) data_0214b5d0 + 0x2C), 1);
    func_020066f0(0xD, func_020aff18);
}
