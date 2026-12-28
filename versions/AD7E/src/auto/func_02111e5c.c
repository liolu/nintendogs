/* compiler: 1.2/base */
/* func_0211c804 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x2];
    s16 unk_02;
    u8 unk_04[0x6];
    s16 unk_0a;
} Unk4;

typedef struct {
    u8 unk_00[0x2c];
    u32 unk_2c;
} Unk3;

typedef struct {
    u8 unk_00[0x10];
    u32 unk_10;
} Unk2;

typedef struct {
    u8 unk_00[0x10c];
    u32 unk_10c;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    u32 unk_04;
    u8 unk_08[0xc];
    s16 unk_14;
    s16 unk_16;
    u16 unk_18;
    u8 unk_1a[0x24];
    u16 unk_3e;
} Obj;

extern u8 data_0215ba8c[];
extern s16 data_0215bb64[];
extern u8 data_0215bbb4[];
extern u8 data_0215bba0[];
extern u8 *data_0214f854;
extern u8 data_0215ba94[];

extern void func_0211876c(u32);
extern void func_02111ce0(u32);
extern void func_02116ae8(u32, u32, u32);
extern void func_02073450(u32, int *);
extern void func_02070f50(u32, s32);
extern void func_0207255c(int *, s32);
extern u32 func_02072648(int *);
extern void func_021191ec(u32, u32, u32, u32);
extern void func_021192d4(u32, u32);

void func_02111e5c(u32 param_1) {
    u32 uVar4;
    Unk4 *iVar2;
    u32 uVar3;

    ((Obj *) data_0215ba8c)->unk_3e = (u16) param_1;
    func_0211876c(100);
    data_0215bb64[0]                  = -1;
    data_0215bb64[3]                  = -1;
    ((Unk1 *) data_0215bbb4)->unk_10c = 0;
    switch (param_1) {
        case 0:
            func_02111ce0(0);
            ((Obj *) data_0215ba8c)->unk_18 = 29;
            func_02116ae8(125, 127, 0);
            return;
        case 1:
            func_02073450(80, *(int **) data_0215ba8c);
            func_02070f50(9, -1);
            ((Unk2 *) data_0215bba0)->unk_10 = 1;
            return;
        case 2:
            func_02073450(0x55, *(int **) data_0215ba8c);
            func_02070f50(9, -1);
            ((Unk2 *) data_0215bba0)->unk_10 = 1;
            return;
        case 3:
            uVar4 = ((Unk3 *) data_0214f854)->unk_2c;
            func_0207255c((int *) ((Obj *) data_0215ba8c)->unk_04, ((Obj *) data_0215ba8c)->unk_14);
            ((Obj *) data_0215ba8c)->unk_16 = -1;
            func_0211876c(100);
            func_02111ce0(0);
            func_02073450(79, *(int **) data_0215ba8c);
            iVar2         = (Unk4 *) ((int) data_0215ba94);
            uVar3         = func_02072648(*(int **) data_0215ba8c);
            iVar2->unk_02 = (s16) uVar3;
            iVar2->unk_0a = 1;
            func_02116ae8(23, 127, 300);
            if (uVar4 >= 7 && uVar4 <= 19) {
                func_021191ec(68, 0, 127, 60);
                return;
            }
            func_021191ec(68, 1, 127, 60);
            return;
        case 4:
            func_0207255c((int *) ((Obj *) data_0215ba8c)->unk_04, ((Obj *) data_0215ba8c)->unk_14);
            ((Obj *) data_0215ba8c)->unk_16 = -1;
            func_0211876c(100);
            func_02111ce0(0);
            func_02073450(0x5a, *(int **) data_0215ba8c);
            iVar2         = (Unk4 *) ((int) data_0215ba94);
            uVar3         = func_02072648(*(int **) data_0215ba8c);
            iVar2->unk_02 = (s16) uVar3;
            iVar2->unk_0a = 1;
            func_021192d4(0x4f, 0);
            func_02116ae8(39, 127, 0);
            return;
        default:
            return;
    }
}
