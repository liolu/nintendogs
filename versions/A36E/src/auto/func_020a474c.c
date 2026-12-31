/* compiler: 1.2/base */
/* func_020a474c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 pad_0[0x6];
    u16 unk_06;
    u8 pad_8[0x10];
    u32 unk_18;
    u32 unk_1c;
    u32 unk_20;
    u32 unk_24;
    u32 unk_28;
} Unk1;

typedef struct {
    u8 pad_0[0x6];
    u16 unk_06;
    u8 pad_8[0x10];
    u8 *unk_18;
    u8 *unk_1c;
    u8 pad_20[0x8];
    u32 unk_28;
} Obj;

typedef struct {
    u8 pad_0[0x4];
    u16 flags;
} Rec;

extern u32 func_02089b70(u8 *a, u32 b);
extern u32 func_02089d60(u8 *a, u32 b, u32 c, u32 d);
extern void func_0208c81c(u32 a, u8 *b);
extern u32 func_0208cb54(u8 *a, u32 b);
extern u32 func_02089cbc(u8 *a, u32 b);
extern u32 func_02089c0c(u8 *a, u32 b);
extern u32 func_02089abc(u8 *a, u32 b);

void func_020a474c(u8 *param_1, u32 param_2, u32 param_3, u32 param_4) {
    u32 puVar1;
    u32 r;
    Unk1 *base;

    puVar1 = func_02089d60(param_1, ((Obj *) data_021538bc)->unk_06, param_3, param_4);
    if (puVar1 != 0) {
        func_0208c81c(puVar1, param_1);
        base         = (Unk1 *) data_021538bc;
        r            = func_0208cb54(param_1, puVar1);
        base->unk_18 = r;
        ((Rec *) ((Obj *) data_021538bc)->unk_18)->flags |= 2;
    } else {
        ((Obj *) data_021538bc)->unk_18 = 0;
    }
    puVar1 = func_02089cbc(param_1, ((Obj *) data_021538bc)->unk_06);
    if (puVar1 != 0) {
        func_0208c81c(puVar1, param_1);
        base         = (Unk1 *) data_021538bc;
        r            = func_0208cb54(param_1, puVar1);
        base->unk_1c = r;
        ((Rec *) ((Obj *) data_021538bc)->unk_1c)->flags |= 2;
    } else {
        ((Obj *) data_021538bc)->unk_1c = 0;
    }
    base         = (Unk1 *) data_021538bc;
    r            = func_02089c0c(param_1, base->unk_06);
    base->unk_20 = r;
    base         = (Unk1 *) data_021538bc;
    r            = func_02089abc(param_1, base->unk_06);
    base->unk_24 = r;
    base         = (Unk1 *) data_021538bc;
    r            = func_02089b70(param_1, base->unk_06);
    base->unk_28 = r;
}
