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

extern u8 *data_02159b0c;
extern u8 *data_02159b2c;
extern u8 *data_02159b14;

s32 func_02003a80(void);
void func_02108cb4(void);
s32 func_02108d4c(void);
void func_02108cf8(void);
void func_0209fde0(u32 a);
void func_020a1044(u32 a, u32 b, u32 c);
void func_020a1198(u32 a);
void func_020b5388(void);
s32 func_021085cc(void);
s32 func_01ffdb08(s32 a);
u32 func_020281ec(s32 a);
void func_02095208(u32 a, u32 b, u32 c);
void func_020281f4(s32 a);
void func_020b29e0(s32 a, s32 b, s32 c);
void func_020b08b0(u8 *a, s32 b);
void func_02108bdc(void);
void func_02108c34(void);
s16 func_ov006_02161f6c(void);

typedef struct {
    u8 unk_00[6];
    s16 v;
    u8 unk_08[2];
} Ent;
typedef struct {
    u8 unk_00[0x18];
    Ent ent[4];
} Obj;

void func_020b266c(Unk1 *param_1) {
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
                t = func_ov006_02161f6c() * 60;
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
            if (*(s16 *) data_02159b0c == 0) {
                param_1->unk_04 = 0x706;
                func_02108cb4();
            } else {
                param_1->unk_04 = 0x701;
            }
            param_1->unk_06 = 0;
            return;
        case 0x701:
            iVar4 = func_02108d4c();
            if (iVar4 == 0) {
                return;
            }
            param_1->unk_04 = 0x702;
            param_1->unk_06 = 0;
            func_02108cf8();
            func_0209fde0(120);
            func_020a1044(0, 0x28, 0x78);
            return;
        case 0x702:
            param_1->unk_08 = param_1->unk_08 - 1;
            if (param_1->unk_08 > 0) {
                return;
            }
            param_1->unk_04 = 0x703;
            param_1->unk_06 = 0;
            func_020a1198(5);
            ((Unk2 *) data_02159b2c)->unk_20 = ((Unk2 *) data_02159b2c)->unk_20 | 1;
            ((Unk2 *) data_02159b2c)->unk_20 = ((Unk2 *) data_02159b2c)->unk_20 | 2;
            func_020b5388();
            return;
        case 0x703:
            if (((Unk2 *) data_02159b2c)->unk_6a == 0) {
                return;
            }
            param_1->unk_04 = 0x704;
            param_1->unk_06 = 0;
            func_0209fde0(60);
            ((Unk2 *) data_02159b2c)->unk_20 = ((Unk2 *) data_02159b2c)->unk_20 & 0xfffffffe;
            ((Unk2 *) data_02159b2c)->unk_20 = ((Unk2 *) data_02159b2c)->unk_20 & 0xfffffffd;
            return;
        case 0x706:
            if (((Unk2 *) data_02159b2c)->unk_100 == 0) {
                return;
            }
            iVar4 = func_01ffdb08(((Unk3 *) data_02159b14)->unk_0e);
            iVar3 = (Unk4 *) func_020281ec(iVar4);
            if (iVar3->unk_6a == 0) {
                func_02095208((s32) iVar3, 1, 1);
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
    func_020b29e0(param_1->unk_1c, ((Unk2 *) data_02159b2c)->unk_64, ((Unk2 *) data_02159b2c)->unk_68);
    func_020b08b0((u8 *) param_1, param_1->unk_1c);
    param_1->unk_04 = 0x705;
    param_1->unk_06 = 0;
    if (((Unk2 *) data_02159b2c)->unk_6a == 1) {
        func_02108bdc();
        return;
    }
    func_02108c34();
    return;
L705:
    iVar4 = func_021085cc();
    if (iVar4 != 0) {
        param_1->unk_04 = 1;
        param_1->unk_0c = 1;
    }
FIN:
}
