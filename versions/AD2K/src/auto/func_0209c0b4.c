/* compiler: 1.2/base */
/* func_0209af44_usa from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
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

extern u8 data_0215c680[];
extern s16 data_0215c758[];
extern u8 data_0215c7a8[];
extern u8 data_0215c794[];
extern u8 *data_0215af9c;
extern u8 data_0215c688[];

extern void func_020a29c4(u32);
extern void func_0209bf38(u32);
extern void func_020a0d40(u32, u32, u32);
extern void func_0206e4b0(u32, int *);
extern void func_0206bfb0(u32, s32);
extern void func_0206d5bc(int *, s32);
extern u32 func_0206d6a8(int *);
extern void func_020a33a4(u32, u32, u32, u32);
extern void func_020a348c(u32, u32);

void func_0209c0b4(u32 param_1) {
    u32 uVar4;
    Unk4 *iVar2;
    u32 uVar3;

    ((Obj *) data_0215c680)->unk_3e = (u16) param_1;
    func_020a29c4(100);
    data_0215c758[0]                  = -1;
    data_0215c758[3]                  = -1;
    ((Unk1 *) data_0215c7a8)->unk_10c = 0;
    switch (param_1) {
        case 0:
            func_0209bf38(0);
            ((Obj *) data_0215c680)->unk_18 = 29;
            func_020a0d40(125, 127, 0);
            return;
        case 1:
            func_0206e4b0(80, *(int **) data_0215c680);
            func_0206bfb0(9, -1);
            ((Unk2 *) data_0215c794)->unk_10 = 1;
            return;
        case 2:
            func_0206e4b0(81, *(int **) data_0215c680);
            func_0206bfb0(9, -1);
            ((Unk2 *) data_0215c794)->unk_10 = 1;
            return;
        case 3:
            uVar4 = ((Unk3 *) data_0215af9c)->unk_2c;
            func_0206d5bc((int *) ((Obj *) data_0215c680)->unk_04, ((Obj *) data_0215c680)->unk_14);
            ((Obj *) data_0215c680)->unk_16 = -1;
            func_020a29c4(100);
            func_0209bf38(0);
            func_0206e4b0(79, *(int **) data_0215c680);
            iVar2         = (Unk4 *) ((int) data_0215c688);
            uVar3         = func_0206d6a8(*(int **) data_0215c680);
            iVar2->unk_02 = (s16) uVar3;
            iVar2->unk_0a = 1;
            func_020a0d40(23, 127, 300);
            if (uVar4 >= 7 && uVar4 <= 19) {
                func_020a33a4(68, 0, 127, 60);
                return;
            }
            func_020a33a4(68, 1, 127, 60);
            return;
        case 4:
            func_0206d5bc((int *) ((Obj *) data_0215c680)->unk_04, ((Obj *) data_0215c680)->unk_14);
            ((Obj *) data_0215c680)->unk_16 = -1;
            func_020a29c4(100);
            func_0209bf38(0);
            func_0206e4b0(82, *(int **) data_0215c680);
            iVar2         = (Unk4 *) ((int) data_0215c688);
            uVar3         = func_0206d6a8(*(int **) data_0215c680);
            iVar2->unk_02 = (s16) uVar3;
            iVar2->unk_0a = 1;
            func_020a348c(71, 0);
            func_020a0d40(39, 127, 0);
            return;
        default:
            return;
    }
}
