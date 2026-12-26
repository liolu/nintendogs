/* compiler: 1.2/base */
/* func_020b2320 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x6a];
    s16 unk_6a;
} Unk4;

typedef struct {
    u8 unk_00[0xe];
    s16 unk_0e;
} Unk3;

typedef struct {
    u8 unk_00[0x20];
    u32 unk_20;
    u8 unk_24[0x40];
    s16 unk_64;
    u8 unk_66[0x2];
    s16 unk_68;
    s16 unk_6a;
    u8 unk_6c[0x94];
    s16 unk_100;
} Unk2;

typedef struct {
    u8 unk_00[0x4];
    s16 unk_04;
    s16 unk_06;
    s16 unk_08;
    u8 unk_0a[0x2];
    u32 unk_0c;
    u8 unk_10[0xc];
    s32 unk_1c;
} Unk1;

extern u8 *data_0215a044;
extern u8 *data_0215a064;
extern u8 *data_0215a04c;

s32 func_02003a00(void);
void func_020e1fb8(void);
s32 func_020e2050(void);
void func_020e1ffc(void);
void func_0208df98(u32 a);
void func_0208f1fc(u32 a, u32 b, u32 c);
void func_0208f350(u32 a);
void func_0211e4f0(void);
s32 func_020e18d0(void);
s32 func_01ffdb08(s32 a);
u32 func_0202816c(s32 a);
void func_020d00dc(u32 a, u32 b, u32 c);
void func_02028174(s32 a);
void func_0211bb98(s32 a, s32 b, s32 c);
void func_02119aa8(u8 *a, s32 b);
void func_020e1ee0(void);
void func_020e1f38(void);
s16 func_ov006_021600ec(void);

typedef struct {
    u8 unk_00[6];
    s16 v;
    u8 unk_08[2];
} Ent;
typedef struct {
    u8 unk_00[0x18];
    Ent ent[4];
} Obj;

void func_0211b824(Unk1 *param_1) {
    Unk4 *iVar3;
    s32 iVar4;

    switch ((u16) param_1->unk_04) {
        case 0:
            param_1->unk_04 = 0x700;
            param_1->unk_06 = 0;
            {
                Obj *o = (Obj *) param_1->unk_1c;
                s16 i;
                s16 t;
                Ent *e;

                if (o == NULL) {
                    return;
                }
                t = func_ov006_021600ec() * 60;
                for (i = 0; i < 4; i++) {
                    e = &o->ent[i];
                    if (i > 0) {
                        e->v += t;
                    }
                }
            }
            return;
        case 0x700:
            iVar4 = func_02003a00();
            if (iVar4 == 0) {
                return;
            }
            if (*(s16 *) data_0215a044 == 0) {
                param_1->unk_04 = 0x706;
                func_020e1fb8();
            } else {
                param_1->unk_04 = 0x701;
            }
            param_1->unk_06 = 0;
            return;
        case 0x701:
            iVar4 = func_020e2050();
            if (iVar4 == 0) {
                return;
            }
            param_1->unk_04 = 0x702;
            param_1->unk_06 = 0;
            func_020e1ffc();
            func_0208df98(120);
            func_0208f1fc(0, 0x28, 0x78);
            return;
        case 0x702:
            param_1->unk_08 = param_1->unk_08 - 1;
            if (param_1->unk_08 > 0) {
                return;
            }
            param_1->unk_04 = 0x703;
            param_1->unk_06 = 0;
            func_0208f350(5);
            ((Unk2 *) data_0215a064)->unk_20 = ((Unk2 *) data_0215a064)->unk_20 | 1;
            ((Unk2 *) data_0215a064)->unk_20 = ((Unk2 *) data_0215a064)->unk_20 | 2;
            func_0211e4f0();
            return;
        case 0x703:
            if (((Unk2 *) data_0215a064)->unk_6a == 0) {
                return;
            }
            param_1->unk_04 = 0x704;
            param_1->unk_06 = 0;
            func_0208df98(60);
            ((Unk2 *) data_0215a064)->unk_20 = ((Unk2 *) data_0215a064)->unk_20 & 0xfffffffe;
            ((Unk2 *) data_0215a064)->unk_20 = ((Unk2 *) data_0215a064)->unk_20 & 0xfffffffd;
            return;
        case 0x706:
            if (((Unk2 *) data_0215a064)->unk_100 == 0) {
                return;
            }
            iVar4 = func_01ffdb08(((Unk3 *) data_0215a04c)->unk_0e);
            iVar3 = (Unk4 *) func_0202816c(iVar4);
            if (iVar3->unk_6a == 0) {
                func_020d00dc((s32) iVar3, 1, 1);
                func_02028174(iVar4);
            }
            param_1->unk_04   = 1;
            param_1->unk_0c = 1;
            return;
        case 0x705:
            goto L705;
        case 0x704:
            break;
        default:
            goto FIN;
    }
    param_1->unk_06 = param_1->unk_06 + 1;
    if (param_1->unk_06 < 0x3c) {
        return;
    }
    func_0211bb98(param_1->unk_1c, ((Unk2 *) data_0215a064)->unk_64, ((Unk2 *) data_0215a064)->unk_68);
    func_02119aa8((u8 *) param_1, param_1->unk_1c);
    param_1->unk_04 = 0x705;
    param_1->unk_06 = 0;
    if (((Unk2 *) data_0215a064)->unk_6a == 1) {
        func_020e1ee0();
        return;
    }
    func_020e1f38();
    return;
L705:
    iVar4 = func_020e18d0();
    if (iVar4 != 0) {
        param_1->unk_04   = 1;
        param_1->unk_0c = 1;
    }
FIN:
}
