/* compiler: 1.2/base */
/* func_020cfd4c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 data_0213ef00;
extern s32 data_02155654;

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

extern u8 *data_02155658;
extern u8 data_0213ef08[];
extern s32 data_0213ef04;
extern u8 data_0215565c[];

s32 func_020bb054(u32 *a, u8 *b, s32 c);
s32 func_020baef0(u32 *a, s32 b, u8 *c, s32 d);
void func_020bafac(u32 *a, s32 b, u8 *c, s32 d);
s32 func_020bae4c(u32 *a, s32 b);
void func_020bb0b4(u32 *a, s32 b, u8 *c);
void func_020bb0f0(u32 *a, s32 b, u32 *c);
void func_020ba0b0(u8 *a, u8 *b);
s32 func_020bace4(u8 *a);
s32 func_020bacbc(u8 *a);
s32 func_020bad7c(u8 *a);
s32 func_020bad18(u8 *a);
s32 func_020bade4(u8 *a);
void func_020badec(u8 *a, s32 b);
void func_020bae1c(u8 *a);
void func_020badf4(u8 *a);
void func_020ba460(u8 *a);
void func_020ba42c(u8 *a, u8 *b);
void func_020ba364(u8 *a, s32 b);
void func_020b9d20(u8 *a, s32 b);

typedef struct {
    u32 a[10];
    s32 x;
} Blk;

void func_020b9954(s32 param_1, s32 param_2) {
    Blk s1;
    Blk s2;
    Blk s3;
    s32 iVar3;
    s32 bVar4;
    Unk1 *Pl;
    u32 *Q;
    s32 vv;

    bVar4 = 0;
    switch (data_0213ef00) {
        case -1:
        case 6:
            break;
        case 0:
            iVar3 = func_020bb054(((Obj *) data_02155658)->unk_38, data_0213ef08, 128);
            if (iVar3 != 0) {
                ((Obj *) data_02155658)->unk_08 = **(s32 **) data_02155658 - 1;
            }
            break;
        case 1:
            Pl = (Unk1 *) data_02155658;
            Q  = Pl->unk_38;
            vv = Pl->unk_08;
            if ((s32) *Q > 0) {
                iVar3 = func_020baef0(Q, vv, data_0213ef08, 128);
                if (iVar3 != 0) {
                    func_020bace4(data_02155658);
                }
            }
            break;
        case 2:
            Pl = (Unk1 *) data_02155658;
            Q  = Pl->unk_38;
            vv = Pl->unk_08;
            if ((s32) *Q > 0) {
                func_020bafac(Q, vv, data_0213ef08, 128);
            }
            break;
        case 3:
            Pl    = (Unk1 *) data_02155658;
            iVar3 = func_020bae4c(Pl->unk_38, Pl->unk_08);
            if (iVar3 != 0) {
                func_020bacbc(data_02155658);
                bVar4 = 1;
            }
            break;
        case 4:
            Pl = (Unk1 *) data_02155658;
            Q  = Pl->unk_38;
            vv = Pl->unk_08;
            if ((s32) *Q > 0) {
                func_020bb0b4(Q, vv, data_0213ef08);
            }
            break;
        case 5:
            if (data_0213ef04 == 1) {
                data_0213ef04 = 0;
            } else {
                data_0213ef04 = 1;
            }
            break;
        case 7:
            if (data_02155654 == 1) {
                data_02155654 = 0;
                Pl            = (Unk1 *) data_02155658;
                func_020bb0f0(Pl->unk_38, Pl->unk_08, s1.a);
                ((Unk2 *) data_0213ef08)->unk_28 = s1.x;
                func_020ba0b0(data_0213ef08, data_0215565c);
            } else {
                data_02155654 = 1;
            }
            break;
        case 8:
            func_020bae1c(data_02155658);
            bVar4 = 1;
            break;
        case 9:
            func_020badf4(data_02155658);
            bVar4 = 1;
            break;
        case 10:
            iVar3 = func_020bace4(data_02155658);
            bVar4 = iVar3 != 0;
            break;
        case 11:
            iVar3 = func_020bacbc(data_02155658);
            bVar4 = iVar3 != 0;
            break;
        case 12:
            iVar3 = func_020bad7c(data_02155658);
            bVar4 = iVar3 != 0;
            break;
        case 13:
            iVar3 = func_020bad18(data_02155658);
            bVar4 = iVar3 != 0;
            break;
        case 14:
            iVar3 = func_020bade4(data_02155658);
            if (iVar3 == 0) {
                func_020badec(data_02155658, 3);
            } else {
                func_020badec(data_02155658, 0);
            }
            bVar4 = 1;
            break;
    }
    data_0213ef00 = -1;
    if (bVar4 != 0) {
        func_020ba460(data_02155658);
        func_020ba42c(data_02155658, data_0213ef08);
        func_020ba364(data_0213ef08, param_2);
        func_020bb0f0(((Obj *) data_02155658)->unk_38, ((Obj *) data_02155658)->unk_08, s2.a);
        ((Unk2 *) data_0213ef08)->unk_28 = s2.x;
        func_020ba0b0(data_0213ef08, data_0215565c);
    }
    if (data_02155654 != 0) {
        iVar3 = func_020bad7c(data_02155658);
        if (iVar3 != 0) {
            func_020ba460(data_02155658);
            func_020ba42c(data_02155658, data_0213ef08);
            func_020ba364(data_0213ef08, param_2);
            return;
        }
        data_02155654 = 0;
        func_020bb0f0(((Obj *) data_02155658)->unk_38, ((Obj *) data_02155658)->unk_08, s3.a);
        ((Unk2 *) data_0213ef08)->unk_28 = s3.x;
        func_020ba0b0(data_0213ef08, data_0215565c);
        return;
    }
    func_020b9d20(data_02155658, param_2);
}
