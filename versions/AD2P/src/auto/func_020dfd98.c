/* compiler: 1.2/base */
/* func_02106628 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
    u16 unk_04;
} Unk1;

typedef struct {
    u32 unk_00;
    u32 unk_04;
    u32 unk_08;
    u32 unk_0c;
    u32 unk_10;
    u32 unk_14;
} Obj;
extern u32 data_021449a4;
extern u8 data_0215b09c[];
extern u8 data_0215b094[];
extern u8 data_0215b0b8[];
extern u8 data_0215b090[];
extern void func_0200217c(void);
extern void func_02002cc8(void);
extern void func_02002764(u32 a);
extern void func_0200274c(u32 a);

u8 *func_020dfd98(u32 param_1, u32 param_2) {
    u8 *base;
    u16 z;
    z = 0;
    func_0200217c();
    func_02002cc8();
    func_02002764(1);
    func_0200274c(data_021449a4);
    base                             = data_0215b09c;
    ((Obj *) base)->unk_00           = 3;
    ((Obj *) base)->unk_04           = param_1;
    ((Obj *) base)->unk_08           = param_2;
    ((Obj *) base)->unk_0c           = 0x105d;
    ((Obj *) base)->unk_10           = 1;
    ((Obj *) base)->unk_14           = 0;
    *(u32 *) data_0215b094           = 1;
    *(u16 *) data_0215b0b8           = z;
    ((Unk1 *) data_0215b0b8)->unk_04 = z;
    ((Unk1 *) data_0215b0b8)->unk_02 = z;
    *(u32 *) data_0215b090           = 0;
    return base;
}
