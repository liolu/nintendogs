/* compiler: 1.2/base */
/* func_020cfd4c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 data_0213aa20;
extern s32 data_0214b6c8;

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

extern u8 *data_0214b6cc;
extern u8 data_0213aa28[];
extern s32 data_0213aa24;
extern u8 data_0214b6d0[];

s32 func_02080040(u32 *a, u8 *b, s32 c);
s32 func_0207fedc(u32 *a, s32 b, u8 *c, s32 d);
void func_0207ff98(u32 *a, s32 b, u8 *c, s32 d);
s32 func_0207fe38(u32 *a, s32 b);
void func_020800a0(u32 *a, s32 b, u8 *c);
void func_020800dc(u32 *a, s32 b, u32 *c);
void func_0207f09c(u8 *a, u8 *b);
s32 func_0207fcd0(u8 *a);
s32 func_0207fca8(u8 *a);
s32 func_0207fd68(u8 *a);
s32 func_0207fd04(u8 *a);
s32 func_0207fdd0(u8 *a);
void func_0207fdd8(u8 *a, s32 b);
void func_0207fe08(u8 *a);
void func_0207fde0(u8 *a);
void func_0207f44c(u8 *a);
void func_0207f418(u8 *a, u8 *b);
void func_0207f350(u8 *a, s32 b);
void func_0207ed0c(u8 *a, s32 b);

typedef struct {
    u32 a[10];
    s32 x;
} Blk;

void func_0207e940(s32 param_1, s32 param_2) {
    Blk s1;
    Blk s2;
    Blk s3;
    s32 iVar3;
    s32 bVar4;
    Unk1 *Pl;
    u32 *Q;
    s32 vv;

    bVar4 = 0;
    switch (data_0213aa20) {
        case -1:
        case 6:
            break;
        case 0:
            iVar3 = func_02080040(((Obj *) data_0214b6cc)->unk_38, data_0213aa28, 128);
            if (iVar3 != 0) {
                ((Obj *) data_0214b6cc)->unk_08 = **(s32 **) data_0214b6cc - 1;
            }
            break;
        case 1:
            Pl = (Unk1 *) data_0214b6cc;
            Q  = Pl->unk_38;
            vv = Pl->unk_08;
            if ((s32) *Q > 0) {
                iVar3 = func_0207fedc(Q, vv, data_0213aa28, 128);
                if (iVar3 != 0) {
                    func_0207fcd0(data_0214b6cc);
                }
            }
            break;
        case 2:
            Pl = (Unk1 *) data_0214b6cc;
            Q  = Pl->unk_38;
            vv = Pl->unk_08;
            if ((s32) *Q > 0) {
                func_0207ff98(Q, vv, data_0213aa28, 128);
            }
            break;
        case 3:
            Pl    = (Unk1 *) data_0214b6cc;
            iVar3 = func_0207fe38(Pl->unk_38, Pl->unk_08);
            if (iVar3 != 0) {
                func_0207fca8(data_0214b6cc);
                bVar4 = 1;
            }
            break;
        case 4:
            Pl = (Unk1 *) data_0214b6cc;
            Q  = Pl->unk_38;
            vv = Pl->unk_08;
            if ((s32) *Q > 0) {
                func_020800a0(Q, vv, data_0213aa28);
            }
            break;
        case 5:
            if (data_0213aa24 == 1) {
                data_0213aa24 = 0;
            } else {
                data_0213aa24 = 1;
            }
            break;
        case 7:
            if (data_0214b6c8 == 1) {
                data_0214b6c8 = 0;
                Pl            = (Unk1 *) data_0214b6cc;
                func_020800dc(Pl->unk_38, Pl->unk_08, s1.a);
                ((Unk2 *) data_0213aa28)->unk_28 = s1.x;
                func_0207f09c(data_0213aa28, data_0214b6d0);
            } else {
                data_0214b6c8 = 1;
            }
            break;
        case 8:
            func_0207fe08(data_0214b6cc);
            bVar4 = 1;
            break;
        case 9:
            func_0207fde0(data_0214b6cc);
            bVar4 = 1;
            break;
        case 10:
            iVar3 = func_0207fcd0(data_0214b6cc);
            bVar4 = iVar3 != 0;
            break;
        case 11:
            iVar3 = func_0207fca8(data_0214b6cc);
            bVar4 = iVar3 != 0;
            break;
        case 12:
            iVar3 = func_0207fd68(data_0214b6cc);
            bVar4 = iVar3 != 0;
            break;
        case 13:
            iVar3 = func_0207fd04(data_0214b6cc);
            bVar4 = iVar3 != 0;
            break;
        case 14:
            iVar3 = func_0207fdd0(data_0214b6cc);
            if (iVar3 == 0) {
                func_0207fdd8(data_0214b6cc, 3);
            } else {
                func_0207fdd8(data_0214b6cc, 0);
            }
            bVar4 = 1;
            break;
    }
    data_0213aa20 = -1;
    if (bVar4 != 0) {
        func_0207f44c(data_0214b6cc);
        func_0207f418(data_0214b6cc, data_0213aa28);
        func_0207f350(data_0213aa28, param_2);
        func_020800dc(((Obj *) data_0214b6cc)->unk_38, ((Obj *) data_0214b6cc)->unk_08, s2.a);
        ((Unk2 *) data_0213aa28)->unk_28 = s2.x;
        func_0207f09c(data_0213aa28, data_0214b6d0);
    }
    if (data_0214b6c8 != 0) {
        iVar3 = func_0207fd68(data_0214b6cc);
        if (iVar3 != 0) {
            func_0207f44c(data_0214b6cc);
            func_0207f418(data_0214b6cc, data_0213aa28);
            func_0207f350(data_0213aa28, param_2);
            return;
        }
        data_0214b6c8 = 0;
        func_020800dc(((Obj *) data_0214b6cc)->unk_38, ((Obj *) data_0214b6cc)->unk_08, s3.a);
        ((Unk2 *) data_0213aa28)->unk_28 = s3.x;
        func_0207f09c(data_0213aa28, data_0214b6d0);
        return;
    }
    func_0207ed0c(data_0214b6cc, param_2);
}
