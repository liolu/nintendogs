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
extern void func_0211c228(void);
s32 *func_020038a8(s32 *, s32);
void func_0211be1c(s32 *, s32 *, s32);
void func_020066f0(s32, void *);
void func_0211bd8c(s32 arg0) {
    data_0215a070                             = (s32) (func_020038a8((s32 *) arg0, 0x14));
    ((s32 *) data_0215a070)[0]                = 0xC000;
    ((Obj *) ((s32 *) data_0215a070))->unk_10 = 0xFFFF;
    ((Obj *) ((s32 *) data_0215a070))->unk_04 = 0;
    ((Obj *) ((s32 *) data_0215a070))->unk_06 = 0;
    ((Obj *) ((s32 *) data_0215a070))->unk_08 = 0;
    ((Obj *) ((s32 *) data_0215a070))->unk_0c = 0;
    func_0211be1c(((s32 *) data_0215a070), (s32 *) ((u8 *) data_0214d750 + 0x2C), 1);
    func_020066f0(0xD, func_0211c228);
}
