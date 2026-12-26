/* compiler: 1.2/sp2p3  */
#include "m2c.h"
#include "globals.h"

typedef struct {
    s32 unk_00;
    u8 unk_04[0x4];
    s32 unk_08;
    u8 unk_0c[0x30];
    s32 unk_3c;
    s32 unk_40;
} Unk1;

typedef struct {
    u8 unk_00[0x18];
    M2C_UNK *unk_18;
} Obj;

void *func_020038a8(M2C_UNK, M2C_UNK);              /* extern */
s32 func_02068b9c();                                /* extern */
u32 func_02068bb4();                                /* extern */
M2C_UNK func_02077aa8(M2C_UNK *);                   /* extern */
M2C_UNK func_0207c55c(void *);                      /* extern */
M2C_UNK func_0207c7c8(u16, M2C_UNK);                /* extern */
M2C_UNK func_0207c8e0(void *);                      /* extern */
M2C_UNK func_0207ca44(s32, M2C_UNK);                /* extern */
s32 func_020ca484(M2C_UNK);                         /* extern */
extern M2C_UNK data_0213cc90;
extern M2C_UNK *data_02159e20;
extern void *data_02159e28;
extern M2C_UNK func_01ffe698;

void func_020c9304(M2C_UNK arg0) {
    data_02159e28                               = func_020038a8(arg0, 0x44);
    data_02159e20                               = ((Obj *) &data_0213cc90)->unk_18;
    ((Obj *) &data_0213cc90)->unk_18 = &func_01ffe698;
    func_02077aa8(&data_027c0860);
    ((Unk1 *) data_02159e28)->unk_00 = func_020ca484(arg0);
    ((Unk1 *) data_02159e28)->unk_08 = 0;
    func_0207c7c8((u16) (func_02068bb4() >> 0x11), 1);
    func_0207c55c(data_02159e28 + 0xC);
    func_0207ca44(func_02068b9c(), 1);
    func_0207c8e0(data_02159e28 + 0x34);
    ((Unk1 *) data_02159e28)->unk_3c = 0;
    ((Unk1 *) data_02159e28)->unk_40 = 0;
}
