/* compiler: 1.2/base */
/* func_020cfd4c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 data_0214362c;
extern s32 data_02159b8c;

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

extern u8 *data_02159b90;
extern u8 data_02143634[];
extern s32 data_02143630;
extern u8 data_02159b94[];

s32 func_020d1758(u32 *a, u8 *b, s32 c);
s32 func_020d15f4(u32 *a, s32 b, u8 *c, s32 d);
void func_020d16b0(u32 *a, s32 b, u8 *c, s32 d);
s32 func_020d1550(u32 *a, s32 b);
void func_020d17b8(u32 *a, s32 b, u8 *c);
void func_020d17f4(u32 *a, s32 b, u32 *c);
void func_020d07b4(u8 *a, u8 *b);
s32 func_020d13e8(u8 *a);
s32 func_020d13c0(u8 *a);
s32 func_020d1480(u8 *a);
s32 func_020d141c(u8 *a);
s32 func_020d14e8(u8 *a);
void func_020d14f0(u8 *a, s32 b);
void func_020d1520(u8 *a);
void func_020d14f8(u8 *a);
void func_020d0b64(u8 *a);
void func_020d0b30(u8 *a, u8 *b);
void func_020d0a68(u8 *a, s32 b);
void func_020d0424(u8 *a, s32 b);

typedef struct {
    u32 a[10];
    s32 x;
} Blk;

void func_020d0058(s32 param_1, s32 param_2) {
    Blk s1;
    Blk s2;
    Blk s3;
    s32 iVar3;
    s32 bVar4;
    Unk1 *Pl;
    u32 *Q;
    s32 vv;

    bVar4 = 0;
    switch (data_0214362c) {
        case -1:
        case 6:
            break;
        case 0:
            iVar3 = func_020d1758(((Obj *) data_02159b90)->unk_38, data_02143634, 128);
            if (iVar3 != 0) {
                ((Obj *) data_02159b90)->unk_08 = **(s32 **) data_02159b90 - 1;
            }
            break;
        case 1:
            Pl = (Unk1 *) data_02159b90;
            Q  = Pl->unk_38;
            vv = Pl->unk_08;
            if ((s32) *Q > 0) {
                iVar3 = func_020d15f4(Q, vv, data_02143634, 128);
                if (iVar3 != 0) {
                    func_020d13e8(data_02159b90);
                }
            }
            break;
        case 2:
            Pl = (Unk1 *) data_02159b90;
            Q  = Pl->unk_38;
            vv = Pl->unk_08;
            if ((s32) *Q > 0) {
                func_020d16b0(Q, vv, data_02143634, 128);
            }
            break;
        case 3:
            Pl    = (Unk1 *) data_02159b90;
            iVar3 = func_020d1550(Pl->unk_38, Pl->unk_08);
            if (iVar3 != 0) {
                func_020d13c0(data_02159b90);
                bVar4 = 1;
            }
            break;
        case 4:
            Pl = (Unk1 *) data_02159b90;
            Q  = Pl->unk_38;
            vv = Pl->unk_08;
            if ((s32) *Q > 0) {
                func_020d17b8(Q, vv, data_02143634);
            }
            break;
        case 5:
            if (data_02143630 == 1) {
                data_02143630 = 0;
            } else {
                data_02143630 = 1;
            }
            break;
        case 7:
            if (data_02159b8c == 1) {
                data_02159b8c = 0;
                Pl            = (Unk1 *) data_02159b90;
                func_020d17f4(Pl->unk_38, Pl->unk_08, s1.a);
                ((Unk2 *) data_02143634)->unk_28 = s1.x;
                func_020d07b4(data_02143634, data_02159b94);
            } else {
                data_02159b8c = 1;
            }
            break;
        case 8:
            func_020d1520(data_02159b90);
            bVar4 = 1;
            break;
        case 9:
            func_020d14f8(data_02159b90);
            bVar4 = 1;
            break;
        case 10:
            iVar3 = func_020d13e8(data_02159b90);
            bVar4 = iVar3 != 0;
            break;
        case 11:
            iVar3 = func_020d13c0(data_02159b90);
            bVar4 = iVar3 != 0;
            break;
        case 12:
            iVar3 = func_020d1480(data_02159b90);
            bVar4 = iVar3 != 0;
            break;
        case 13:
            iVar3 = func_020d141c(data_02159b90);
            bVar4 = iVar3 != 0;
            break;
        case 14:
            iVar3 = func_020d14e8(data_02159b90);
            if (iVar3 == 0) {
                func_020d14f0(data_02159b90, 3);
            } else {
                func_020d14f0(data_02159b90, 0);
            }
            bVar4 = 1;
            break;
    }
    data_0214362c = -1;
    if (bVar4 != 0) {
        func_020d0b64(data_02159b90);
        func_020d0b30(data_02159b90, data_02143634);
        func_020d0a68(data_02143634, param_2);
        func_020d17f4(((Obj *) data_02159b90)->unk_38, ((Obj *) data_02159b90)->unk_08, s2.a);
        ((Unk2 *) data_02143634)->unk_28 = s2.x;
        func_020d07b4(data_02143634, data_02159b94);
    }
    if (data_02159b8c != 0) {
        iVar3 = func_020d1480(data_02159b90);
        if (iVar3 != 0) {
            func_020d0b64(data_02159b90);
            func_020d0b30(data_02159b90, data_02143634);
            func_020d0a68(data_02143634, param_2);
            return;
        }
        data_02159b8c = 0;
        func_020d17f4(((Obj *) data_02159b90)->unk_38, ((Obj *) data_02159b90)->unk_08, s3.a);
        ((Unk2 *) data_02143634)->unk_28 = s3.x;
        func_020d07b4(data_02143634, data_02159b94);
        return;
    }
    func_020d0424(data_02159b90, param_2);
}
