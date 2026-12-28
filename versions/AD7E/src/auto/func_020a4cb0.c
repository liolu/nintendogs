/* compiler: 1.2/base */
/* func_020bba20 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 data_0213f7a0;
extern s32 data_021577fc;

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

extern u8 *data_02157800;
extern u8 data_0213f7a8[];
extern s32 data_0213f7a4;
extern u8 data_02157804[];

s32 func_020a63b0(u32 *a, u8 *b, s32 c);
s32 func_020a624c(u32 *a, s32 b, u8 *c, s32 d);
void func_020a6308(u32 *a, s32 b, u8 *c, s32 d);
s32 func_020a61a8(u32 *a, s32 b);
void func_020a6410(u32 *a, s32 b, u8 *c);
void func_020a644c(u32 *a, s32 b, u32 *c);
void func_020a540c(u8 *a, u8 *b);
s32 func_020a6040(u8 *a);
s32 func_020a6018(u8 *a);
s32 func_020a60d8(u8 *a);
s32 func_020a6074(u8 *a);
s32 func_020a6140(u8 *a);
void func_020a6148(u8 *a, s32 b);
void func_020a6178(u8 *a);
void func_020a6150(u8 *a);
void func_020a57bc(u8 *a);
void func_020a5788(u8 *a, u8 *b);
void func_020a56c0(u8 *a, s32 b);
void func_020a507c(u8 *a, s32 b);

typedef struct {
    u32 a[10];
    s32 x;
} Blk;

void func_020a4cb0(s32 param_1, s32 param_2) {
    Blk s1;
    Blk s2;
    Blk s3;
    s32 iVar3;
    s32 bVar4;
    Unk1 *Pl;
    u32 *Q;
    s32 vv;

    bVar4 = 0;
    switch (data_0213f7a0) {
        case -1:
        case 6:
            break;
        case 0:
            iVar3 = func_020a63b0(((Obj *) data_02157800)->unk_38, data_0213f7a8, 128);
            if (iVar3 != 0) {
                ((Obj *) data_02157800)->unk_08 = **(s32 **) data_02157800 - 1;
            }
            break;
        case 1:
            Pl = (Unk1 *) data_02157800;
            Q  = Pl->unk_38;
            vv = Pl->unk_08;
            if ((s32) *Q > 0) {
                iVar3 = func_020a624c(Q, vv, data_0213f7a8, 128);
                if (iVar3 != 0) {
                    func_020a6040(data_02157800);
                }
            }
            break;
        case 2:
            Pl = (Unk1 *) data_02157800;
            Q  = Pl->unk_38;
            vv = Pl->unk_08;
            if ((s32) *Q > 0) {
                func_020a6308(Q, vv, data_0213f7a8, 128);
            }
            break;
        case 3:
            Pl    = (Unk1 *) data_02157800;
            iVar3 = func_020a61a8(Pl->unk_38, Pl->unk_08);
            if (iVar3 != 0) {
                func_020a6018(data_02157800);
                bVar4 = 1;
            }
            break;
        case 4:
            Pl = (Unk1 *) data_02157800;
            Q  = Pl->unk_38;
            vv = Pl->unk_08;
            if ((s32) *Q > 0) {
                func_020a6410(Q, vv, data_0213f7a8);
            }
            break;
        case 5:
            if (data_0213f7a4 == 1) {
                data_0213f7a4 = 0;
            } else {
                data_0213f7a4 = 1;
            }
            break;
        case 7:
            if (data_021577fc == 1) {
                data_021577fc = 0;
                Pl            = (Unk1 *) data_02157800;
                func_020a644c(Pl->unk_38, Pl->unk_08, s1.a);
                ((Unk2 *) data_0213f7a8)->unk_28 = s1.x;
                func_020a540c(data_0213f7a8, data_02157804);
            } else {
                data_021577fc = 1;
            }
            break;
        case 8:
            func_020a6178(data_02157800);
            bVar4 = 1;
            break;
        case 9:
            func_020a6150(data_02157800);
            bVar4 = 1;
            break;
        case 10:
            iVar3 = func_020a6040(data_02157800);
            bVar4 = iVar3 != 0;
            break;
        case 11:
            iVar3 = func_020a6018(data_02157800);
            bVar4 = iVar3 != 0;
            break;
        case 12:
            iVar3 = func_020a60d8(data_02157800);
            bVar4 = iVar3 != 0;
            break;
        case 13:
            iVar3 = func_020a6074(data_02157800);
            bVar4 = iVar3 != 0;
            break;
        case 14:
            iVar3 = func_020a6140(data_02157800);
            if (iVar3 == 0) {
                func_020a6148(data_02157800, 3);
            } else {
                func_020a6148(data_02157800, 0);
            }
            bVar4 = 1;
            break;
    }
    data_0213f7a0 = -1;
    if (bVar4 != 0) {
        func_020a57bc(data_02157800);
        func_020a5788(data_02157800, data_0213f7a8);
        func_020a56c0(data_0213f7a8, param_2);
        func_020a644c(((Obj *) data_02157800)->unk_38, ((Obj *) data_02157800)->unk_08, s2.a);
        ((Unk2 *) data_0213f7a8)->unk_28 = s2.x;
        func_020a540c(data_0213f7a8, data_02157804);
    }
    if (data_021577fc != 0) {
        iVar3 = func_020a60d8(data_02157800);
        if (iVar3 != 0) {
            func_020a57bc(data_02157800);
            func_020a5788(data_02157800, data_0213f7a8);
            func_020a56c0(data_0213f7a8, param_2);
            return;
        }
        data_021577fc = 0;
        func_020a644c(((Obj *) data_02157800)->unk_38, ((Obj *) data_02157800)->unk_08, s3.a);
        ((Unk2 *) data_0213f7a8)->unk_28 = s3.x;
        func_020a540c(data_0213f7a8, data_02157804);
        return;
    }
    func_020a507c(data_02157800, param_2);
}
