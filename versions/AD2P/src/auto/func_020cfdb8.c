/* compiler: 1.2/base */
/* func_02094c28 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 data_02142d98;
extern s32 data_02159308;

typedef struct {
    u8 unk_00[0x28];
    s32 unk_28;
} Unk2;

typedef struct {
    u8 unk_00[0x8];
    s32 unk_08;
    u8 unk_0c[0x2c];
    u32 *unk_38;
} Unk1;

typedef struct {
    u8 unk_00[0x8];
    s32 unk_08;
    u8 unk_0c[0x2c];
    u32 *unk_38;
} Obj;

extern u8 *data_0215930c;
extern u8 data_02142da0[];
extern s32 data_02142d9c;
extern u8 data_02159310[];

s32 func_020d14b8(u32 *a, u8 *b, s32 c);
s32 func_020d1354(u32 *a, s32 b, u8 *c, s32 d);
void func_020d1410(u32 *a, s32 b, u8 *c, s32 d);
s32 func_020d12b0(u32 *a, s32 b);
void func_020d1518(u32 *a, s32 b, u8 *c);
void func_020d1554(u32 *a, s32 b, u32 *c);
void func_020d0514(u8 *a, u8 *b);
s32 func_020d1148(u8 *a);
s32 func_020d1120(u8 *a);
s32 func_020d11e0(u8 *a);
s32 func_020d117c(u8 *a);
s32 func_020d1248(u8 *a);
void func_020d1250(u8 *a, s32 b);
void func_020d1280(u8 *a);
void func_020d1258(u8 *a);
void func_020d08c4(u8 *a);
void func_020d0890(u8 *a, u8 *b);
void func_020d07c8(u8 *a, s32 b);
void func_020d0184(u8 *a, s32 b);

typedef struct {
    u32 a[10];
    s32 x;
} Blk;

void func_020cfdb8(s32 param_1, s32 param_2) {
    Blk s1;
    Blk s2;
    Blk s3;
    s32 iVar3;
    s32 bVar4;
    Unk1 *Pl;
    u32 *Q;
    s32 vv;

    bVar4 = 0;
    switch (data_02142d98) {
        case -1:
        case 6:
            break;
        case 0:
            iVar3 = func_020d14b8(((Obj *) data_0215930c)->unk_38, data_02142da0, 128);
            if (iVar3 != 0) {
                ((Obj *) data_0215930c)->unk_08 = **(s32 **) data_0215930c - 1;
            }
            break;
        case 1:
            Pl = (Unk1 *) data_0215930c;
            Q  = Pl->unk_38;
            vv = Pl->unk_08;
            if ((s32) *Q > 0) {
                iVar3 = func_020d1354(Q, vv, data_02142da0, 128);
                if (iVar3 != 0) {
                    func_020d1148(data_0215930c);
                }
            }
            break;
        case 2:
            Pl = (Unk1 *) data_0215930c;
            Q  = Pl->unk_38;
            vv = Pl->unk_08;
            if ((s32) *Q > 0) {
                func_020d1410(Q, vv, data_02142da0, 128);
            }
            break;
        case 3:
            Pl    = (Unk1 *) data_0215930c;
            iVar3 = func_020d12b0(Pl->unk_38, Pl->unk_08);
            if (iVar3 != 0) {
                func_020d1120(data_0215930c);
                bVar4 = 1;
            }
            break;
        case 4:
            Pl = (Unk1 *) data_0215930c;
            Q  = Pl->unk_38;
            vv = Pl->unk_08;
            if ((s32) *Q > 0) {
                func_020d1518(Q, vv, data_02142da0);
            }
            break;
        case 5:
            if (data_02142d9c == 1) {
                data_02142d9c = 0;
            } else {
                data_02142d9c = 1;
            }
            break;
        case 7:
            if (data_02159308 == 1) {
                data_02159308 = 0;
                Pl            = (Unk1 *) data_0215930c;
                func_020d1554(Pl->unk_38, Pl->unk_08, s1.a);
                ((Unk2 *) data_02142da0)->unk_28 = s1.x;
                func_020d0514(data_02142da0, data_02159310);
            } else {
                data_02159308 = 1;
            }
            break;
        case 8:
            func_020d1280(data_0215930c);
            bVar4 = 1;
            break;
        case 9:
            func_020d1258(data_0215930c);
            bVar4 = 1;
            break;
        case 10:
            iVar3 = func_020d1148(data_0215930c);
            bVar4 = iVar3 != 0;
            break;
        case 11:
            iVar3 = func_020d1120(data_0215930c);
            bVar4 = iVar3 != 0;
            break;
        case 12:
            iVar3 = func_020d11e0(data_0215930c);
            bVar4 = iVar3 != 0;
            break;
        case 13:
            iVar3 = func_020d117c(data_0215930c);
            bVar4 = iVar3 != 0;
            break;
        case 14:
            iVar3 = func_020d1248(data_0215930c);
            if (iVar3 == 0) {
                func_020d1250(data_0215930c, 3);
            } else {
                func_020d1250(data_0215930c, 0);
            }
            bVar4 = 1;
            break;
    }
    data_02142d98 = -1;
    if (bVar4 != 0) {
        func_020d08c4(data_0215930c);
        func_020d0890(data_0215930c, data_02142da0);
        func_020d07c8(data_02142da0, param_2);
        func_020d1554(((Obj *) data_0215930c)->unk_38, ((Obj *) data_0215930c)->unk_08, s2.a);
        ((Unk2 *) data_02142da0)->unk_28 = s2.x;
        func_020d0514(data_02142da0, data_02159310);
    }
    if (data_02159308 != 0) {
        iVar3 = func_020d11e0(data_0215930c);
        if (iVar3 != 0) {
            func_020d08c4(data_0215930c);
            func_020d0890(data_0215930c, data_02142da0);
            func_020d07c8(data_02142da0, param_2);
            return;
        }
        data_02159308 = 0;
        func_020d1554(((Obj *) data_0215930c)->unk_38, ((Obj *) data_0215930c)->unk_08, s3.a);
        ((Unk2 *) data_02142da0)->unk_28 = s3.x;
        func_020d0514(data_02142da0, data_02159310);
        return;
    }
    func_020d0184(data_0215930c, param_2);
}
