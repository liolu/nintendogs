/* compiler: 1.2/base */
/* func_020a73cc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x6];
    u16 unk_06;
    u8 unk_08[0x10];
    u32 unk_18;
    u32 unk_1c;
    u32 unk_20;
    u32 unk_24;
} Unk1;

typedef struct {
    u8 unk_00[0x6];
    u16 unk_06;
    u8 unk_08[0x10];
    u8 *unk_18;
    u8 *unk_1c;
    u8 unk_20[0x8];
    u32 unk_28;
} Obj;

extern u8 *data_0215a048;
extern u32 func_020c74f0(u8 *a, u32 b, u32 c, u32 d);
extern void func_020ca070(u32 a, u8 *b);
extern u32 func_020ca3a8(u8 *a, u32 b);
extern u32 func_020c744c(u8 *a, u32 b);
extern u32 func_020c739c(u8 *a, u32 b);
extern u32 func_020c72e8(u8 *a, u32 b);

void func_02110a28(u8 *param_1, u32 param_2, u32 param_3, u32 param_4) {
    u32 puVar1;
    u32 r;
    Unk1 *base;

    puVar1 = func_020c74f0(param_1, ((Obj *) data_0215a048)->unk_06, param_3, param_4);
    if (puVar1 != 0) {
        func_020ca070(puVar1, param_1);
        base                   = (Unk1 *) data_0215a048;
        r                      = func_020ca3a8(param_1, puVar1);
        base->unk_18 = r;
        *(u16 *) (((Obj *) data_0215a048)->unk_18 + 4) |= 2;
    } else {
        ((Obj *) data_0215a048)->unk_18 = 0;
    }
    puVar1 = func_020c744c(param_1, ((Obj *) data_0215a048)->unk_06);
    if (puVar1 != 0) {
        func_020ca070(puVar1, param_1);
        base                   = (Unk1 *) data_0215a048;
        r                      = func_020ca3a8(param_1, puVar1);
        base->unk_1c = r;
        *(u16 *) (((Obj *) data_0215a048)->unk_1c + 4) |= 2;
    } else {
        ((Obj *) data_0215a048)->unk_1c = 0;
    }
    base                            = (Unk1 *) data_0215a048;
    r                               = func_020c739c(param_1, base->unk_06);
    base->unk_20          = r;
    base                            = (Unk1 *) data_0215a048;
    r                               = func_020c72e8(param_1, base->unk_06);
    base->unk_24          = r;
    ((Obj *) data_0215a048)->unk_28 = 0;
}
