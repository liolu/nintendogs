/* compiler: 1.2/base */
/* func_0209af44 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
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

extern u8 data_0215422c[];
extern s16 data_02154300[];
extern u8 data_02154350[];
extern u8 data_0215433c[];
extern u8 *data_0214d750;
extern u8 data_02154234[];

extern void func_0208fd08(u32);
extern void func_0208927c(u32);
extern void func_0208e084(u32, u32, u32);
extern void func_0207306c(u32, int *);
extern void func_02070b98(u32, s32);
extern void func_020721a0(int *, s32);
extern u32 func_02072278(int *);
extern void func_020906e8(u32, u32, u32, u32);
extern void func_020907d0(u32, u32);

void func_020893f8(u32 param_1) {
    u32 uVar4;
    Unk4 *iVar2;
    u32 uVar3;

    ((Obj *) data_0215422c)->unk_3e = (u16) param_1;
    func_0208fd08(100);
    data_02154300[0]                 = -1;
    data_02154300[3]                 = -1;
    ((Unk1 *) data_02154350)->unk_10c = 0;
    switch (param_1) {
        case 0:
            func_0208927c(0);
            ((Obj *) data_0215422c)->unk_18 = 29;
            func_0208e084(125, 127, 0);
            return;
        case 1:
            func_0207306c(80, *(int **) data_0215422c);
            func_02070b98(9, -1);
            ((Unk2 *) data_0215433c)->unk_10 = 1;
            return;
        case 2:
            func_0207306c(81, *(int **) data_0215422c);
            func_02070b98(9, -1);
            ((Unk2 *) data_0215433c)->unk_10 = 1;
            return;
        case 3:
            uVar4 = ((Unk3 *) data_0214d750)->unk_2c;
            func_020721a0((int *) ((Obj *) data_0215422c)->unk_04, ((Obj *) data_0215422c)->unk_14);
            ((Obj *) data_0215422c)->unk_16 = -1;
            func_0208fd08(100);
            func_0208927c(0);
            func_0207306c(79, *(int **) data_0215422c);
            iVar2                 = (Unk4 *) ((int) data_02154234);
            uVar3                 = func_02072278(*(int **) data_0215422c);
            iVar2->unk_02  = (s16) uVar3;
            iVar2->unk_0a = 1;
            func_0208e084(23, 127, 300);
            if (uVar4 >= 7 && uVar4 <= 19) {
                func_020906e8(68, 0, 127, 60);
                return;
            }
            func_020906e8(68, 1, 127, 60);
            return;
        case 4:
            func_020721a0((int *) ((Obj *) data_0215422c)->unk_04, ((Obj *) data_0215422c)->unk_14);
            ((Obj *) data_0215422c)->unk_16 = -1;
            func_0208fd08(100);
            func_0208927c(0);
            func_0207306c(82, *(int **) data_0215422c);
            iVar2                 = (Unk4 *) ((int) data_02154234);
            uVar3                 = func_02072278(*(int **) data_0215422c);
            iVar2->unk_02  = (s16) uVar3;
            iVar2->unk_0a = 1;
            func_020907d0(71, 0);
            func_0208e084(39, 127, 0);
            return;
        default:
            return;
    }
}
