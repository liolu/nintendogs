/* compiler: 1.2/base */
/* func_020be88c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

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

extern u32 func_0208cbf4(u8 *a, u32 b, u32 c, u32 d);
extern void func_0208f904(u32 a, u8 *b);
extern u32 func_0208fc3c(u8 *a, u32 b);
extern u32 func_0208cb00(u8 *a, u32 b);
extern u32 func_0208ca00(u8 *a, u32 b);
extern u32 func_0208c8fc(u8 *a, u32 b);

void func_020a85c0(u8 *param_1, u32 param_2, u32 param_3, u32 param_4) {
    u32 puVar1;
    u32 r;
    Unk1 *base;

    puVar1 = func_0208cbf4(param_1, ((Obj *) data_0215ca38)->unk_06, param_3, param_4);
    if (puVar1 != 0) {
        func_0208f904(puVar1, param_1);
        base         = (Unk1 *) data_0215ca38;
        r            = func_0208fc3c(param_1, puVar1);
        base->unk_18 = r;
        *(u16 *) (((Obj *) data_0215ca38)->unk_18 + 4) |= 2;
    } else {
        ((Obj *) data_0215ca38)->unk_18 = 0;
    }
    puVar1 = func_0208cb00(param_1, ((Obj *) data_0215ca38)->unk_06);
    if (puVar1 != 0) {
        func_0208f904(puVar1, param_1);
        base         = (Unk1 *) data_0215ca38;
        r            = func_0208fc3c(param_1, puVar1);
        base->unk_1c = r;
        *(u16 *) (((Obj *) data_0215ca38)->unk_1c + 4) |= 2;
    } else {
        ((Obj *) data_0215ca38)->unk_1c = 0;
    }
    base                            = (Unk1 *) data_0215ca38;
    r                               = func_0208ca00(param_1, base->unk_06);
    base->unk_20                    = r;
    base                            = (Unk1 *) data_0215ca38;
    r                               = func_0208c8fc(param_1, base->unk_06);
    base->unk_24                    = r;
    ((Obj *) data_0215ca38)->unk_28 = 0;
}
