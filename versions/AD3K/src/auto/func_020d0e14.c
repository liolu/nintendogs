/* compiler: 1.2/base */
/* func_02095d80 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 data_021450c8;
extern s32 data_0215cab4;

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

extern u8 *data_0215cab8;
extern u8 data_021450d0[];
extern s32 data_021450cc;
extern u8 data_0215cabc[];

s32 func_020d2514(u32 *a, u8 *b, s32 c);
s32 func_020d23b0(u32 *a, s32 b, u8 *c, s32 d);
void func_020d246c(u32 *a, s32 b, u8 *c, s32 d);
s32 func_020d230c(u32 *a, s32 b);
void func_020d2574(u32 *a, s32 b, u8 *c);
void func_020d25b0(u32 *a, s32 b, u32 *c);
void func_020d1570(u8 *a, u8 *b);
s32 func_020d21a4(u8 *a);
s32 func_020d217c(u8 *a);
s32 func_020d223c(u8 *a);
s32 func_020d21d8(u8 *a);
s32 func_020d22a4(u8 *a);
void func_020d22ac(u8 *a, s32 b);
void func_020d22dc(u8 *a);
void func_020d22b4(u8 *a);
void func_020d1920(u8 *a);
void func_020d18ec(u8 *a, u8 *b);
void func_020d1824(u8 *a, s32 b);
void func_020d11e0(u8 *a, s32 b);

typedef struct {
    u32 a[10];
    s32 x;
} Blk;

void func_020d0e14(s32 param_1, s32 param_2) {
    Blk s1;
    Blk s2;
    Blk s3;
    s32 iVar3;
    s32 bVar4;
    Unk1 *Pl;
    u32 *Q;
    s32 vv;

    bVar4 = 0;
    switch (data_021450c8) {
        case -1:
        case 6:
            break;
        case 0:
            iVar3 = func_020d2514(((Obj *) data_0215cab8)->unk_38, data_021450d0, 128);
            if (iVar3 != 0) {
                ((Obj *) data_0215cab8)->unk_08 = **(s32 **) data_0215cab8 - 1;
            }
            break;
        case 1:
            Pl = (Unk1 *) data_0215cab8;
            Q  = Pl->unk_38;
            vv = Pl->unk_08;
            if ((s32) *Q > 0) {
                iVar3 = func_020d23b0(Q, vv, data_021450d0, 128);
                if (iVar3 != 0) {
                    func_020d21a4(data_0215cab8);
                }
            }
            break;
        case 2:
            Pl = (Unk1 *) data_0215cab8;
            Q  = Pl->unk_38;
            vv = Pl->unk_08;
            if ((s32) *Q > 0) {
                func_020d246c(Q, vv, data_021450d0, 128);
            }
            break;
        case 3:
            Pl    = (Unk1 *) data_0215cab8;
            iVar3 = func_020d230c(Pl->unk_38, Pl->unk_08);
            if (iVar3 != 0) {
                func_020d217c(data_0215cab8);
                bVar4 = 1;
            }
            break;
        case 4:
            Pl = (Unk1 *) data_0215cab8;
            Q  = Pl->unk_38;
            vv = Pl->unk_08;
            if ((s32) *Q > 0) {
                func_020d2574(Q, vv, data_021450d0);
            }
            break;
        case 5:
            if (data_021450cc == 1) {
                data_021450cc = 0;
            } else {
                data_021450cc = 1;
            }
            break;
        case 7:
            if (data_0215cab4 == 1) {
                data_0215cab4 = 0;
                Pl            = (Unk1 *) data_0215cab8;
                func_020d25b0(Pl->unk_38, Pl->unk_08, s1.a);
                ((Unk2 *) data_021450d0)->unk_28 = s1.x;
                func_020d1570(data_021450d0, data_0215cabc);
            } else {
                data_0215cab4 = 1;
            }
            break;
        case 8:
            func_020d22dc(data_0215cab8);
            bVar4 = 1;
            break;
        case 9:
            func_020d22b4(data_0215cab8);
            bVar4 = 1;
            break;
        case 10:
            iVar3 = func_020d21a4(data_0215cab8);
            bVar4 = iVar3 != 0;
            break;
        case 11:
            iVar3 = func_020d217c(data_0215cab8);
            bVar4 = iVar3 != 0;
            break;
        case 12:
            iVar3 = func_020d223c(data_0215cab8);
            bVar4 = iVar3 != 0;
            break;
        case 13:
            iVar3 = func_020d21d8(data_0215cab8);
            bVar4 = iVar3 != 0;
            break;
        case 14:
            iVar3 = func_020d22a4(data_0215cab8);
            if (iVar3 == 0) {
                func_020d22ac(data_0215cab8, 3);
            } else {
                func_020d22ac(data_0215cab8, 0);
            }
            bVar4 = 1;
            break;
    }
    data_021450c8 = -1;
    if (bVar4 != 0) {
        func_020d1920(data_0215cab8);
        func_020d18ec(data_0215cab8, data_021450d0);
        func_020d1824(data_021450d0, param_2);
        func_020d25b0(((Obj *) data_0215cab8)->unk_38, ((Obj *) data_0215cab8)->unk_08, s2.a);
        ((Unk2 *) data_021450d0)->unk_28 = s2.x;
        func_020d1570(data_021450d0, data_0215cabc);
    }
    if (data_0215cab4 != 0) {
        iVar3 = func_020d223c(data_0215cab8);
        if (iVar3 != 0) {
            func_020d1920(data_0215cab8);
            func_020d18ec(data_0215cab8, data_021450d0);
            func_020d1824(data_021450d0, param_2);
            return;
        }
        data_0215cab4 = 0;
        func_020d25b0(((Obj *) data_0215cab8)->unk_38, ((Obj *) data_0215cab8)->unk_08, s3.a);
        ((Unk2 *) data_021450d0)->unk_28 = s3.x;
        func_020d1570(data_021450d0, data_0215cabc);
        return;
    }
    func_020d11e0(data_0215cab8, param_2);
}
