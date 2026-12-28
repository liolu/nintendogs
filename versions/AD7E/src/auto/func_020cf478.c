/* compiler: 1.2/base */
/* func_0209d67c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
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

extern u8 *data_0215b874;
extern u8 *data_0215b894;
extern u8 *data_0215b87c;

s32 func_02003a80(void);
void func_020e544c(void);
s32 func_020e54e4(void);
void func_020e5490(void);
void func_021169fc(u32 a);
void func_02117c60(u32 a, u32 b, u32 c);
void func_02117db4(u32 a);
void func_020d2194(void);
s32 func_020e4d64(void);
s32 func_01ffdb08(s32 a);
u32 func_020281ec(s32 a);
void func_020bbdb0(u32 a, u32 b, u32 c);
void func_020281f4(s32 a);
void func_020cf7ec(s32 a, s32 b, s32 c);
void func_020cd6bc(u8 *a, s32 b);
void func_020e5374(void);
void func_020e53cc(void);
s16 func_ov006_02161eac(void);

typedef struct {
    u8 unk_00[6];
    s16 v;
    u8 unk_08[2];
} Ent;
typedef struct {
    u8 unk_00[0x18];
    Ent ent[4];
} Obj;

void func_020cf478(Unk1 *param_1) {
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
                t = func_ov006_02161eac() * 60;
                for (i = 0; i < 4; i++) {
                    e = &o->ent[i];
                    if (i > 0) {
                        e->v += t;
                    }
                }
            }
            return;
        case 0x700:
            iVar4 = func_02003a80();
            if (iVar4 == 0) {
                return;
            }
            if (*(s16 *) data_0215b874 == 0) {
                param_1->unk_04 = 0x706;
                func_020e544c();
            } else {
                param_1->unk_04 = 0x701;
            }
            param_1->unk_06 = 0;
            return;
        case 0x701:
            iVar4 = func_020e54e4();
            if (iVar4 == 0) {
                return;
            }
            param_1->unk_04 = 0x702;
            param_1->unk_06 = 0;
            func_020e5490();
            func_021169fc(120);
            func_02117c60(0, 0x28, 0x78);
            return;
        case 0x702:
            param_1->unk_08 = param_1->unk_08 - 1;
            if (param_1->unk_08 > 0) {
                return;
            }
            param_1->unk_04 = 0x703;
            param_1->unk_06 = 0;
            func_02117db4(5);
            ((Unk2 *) data_0215b894)->unk_20 = ((Unk2 *) data_0215b894)->unk_20 | 1;
            ((Unk2 *) data_0215b894)->unk_20 = ((Unk2 *) data_0215b894)->unk_20 | 2;
            func_020d2194();
            return;
        case 0x703:
            if (((Unk2 *) data_0215b894)->unk_6a == 0) {
                return;
            }
            param_1->unk_04 = 0x704;
            param_1->unk_06 = 0;
            func_021169fc(60);
            ((Unk2 *) data_0215b894)->unk_20 = ((Unk2 *) data_0215b894)->unk_20 & 0xfffffffe;
            ((Unk2 *) data_0215b894)->unk_20 = ((Unk2 *) data_0215b894)->unk_20 & 0xfffffffd;
            return;
        case 0x706:
            if (((Unk2 *) data_0215b894)->unk_100 == 0) {
                return;
            }
            iVar4 = func_01ffdb08(((Unk3 *) data_0215b87c)->unk_0e);
            iVar3 = (Unk4 *) func_020281ec(iVar4);
            if (iVar3->unk_6a == 0) {
                func_020bbdb0((s32) iVar3, 1, 1);
                func_020281f4(iVar4);
            }
            param_1->unk_04 = 1;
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
    func_020cf7ec(param_1->unk_1c, ((Unk2 *) data_0215b894)->unk_64, ((Unk2 *) data_0215b894)->unk_68);
    func_020cd6bc((u8 *) param_1, param_1->unk_1c);
    param_1->unk_04 = 0x705;
    param_1->unk_06 = 0;
    if (((Unk2 *) data_0215b894)->unk_6a == 1) {
        func_020e5374();
        return;
    }
    func_020e53cc();
    return;
L705:
    iVar4 = func_020e4d64();
    if (iVar4 != 0) {
        param_1->unk_04 = 1;
        param_1->unk_0c = 1;
    }
FIN:
}
