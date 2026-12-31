/* compiler: 1.2/base -pragma "avoid_byte strb" -pragma "opt_propagation off" */
/* func_020c9644 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x8];
    u32 unk_08;
} Unk5;

typedef struct {
    u8 unk_00[0x70];
    s32 unk_70;
} Unk4;

typedef struct {
    u8 unk_00[0x70];
    s32 unk_70;
} Unk3;

typedef struct {
    u8 unk_00[0x3c];
    s16 unk_3c;
    s16 unk_3e;
    u8 unk_40[0x36];
    u16 unk_76;
} Unk2;

typedef struct {
    u8 unk_00[0x20];
    s16 unk_20;
} Unk1;

typedef struct {
    u8 unk_00[0x7a];
    s16 unk_7a;
    s16 unk_7c;
} Obj;

typedef struct {
    s32 w[10];
} W10;

extern s32 *data_02153720;
extern s32 *data_02156080;
extern u8 data_02133904[];
extern void func_0211ad14(s32 *p);
extern void func_0212458c(s32 *p);
extern void func_0211bb70(s32 *p);
extern void func_02121a38(s32 *p);
extern void func_02121a04(s32 *p);
extern void func_02121920(s32 *p);
extern void func_021218e0(s32 *p);
extern void func_02121e8c(s32 *p);
extern void func_0211a9b8(s32 *p);
extern void func_021244e8(s32 *p);
extern void func_0211ba4c(s32 *p);
extern void func_02121a34(s32 *p);
extern void func_02121964(s32 *p);
extern void func_0212191c(s32 *p);
extern void func_021217dc(s32 *p);
extern void func_02121a60(s32 *p);
extern void func_02107e74(void);
extern void func_02113cfc(void);
extern void func_02114180(void);
extern void func_02108140(s32 *p);
extern s32 func_0210634c(void);
extern s32 func_021060d4(void);
extern void func_021169c4(s32 *a, s32 *b, s32 c);
extern void func_02116308(s32 *a, s32 *b, s32 c, s32 d);
extern void func_02116248(s32 *a, s32 *b, s32 c);
extern void func_02116024(s32 *a, s32 *b, s32 c);
extern void func_02115e00(s32 *a, s32 *b, s32 c);
extern void func_02115bdc(s32 *a, s32 *b, s32 c);
extern void func_021159b8(s32 *a, s32 *b, s32 c);
extern void func_02115794(s32 *a, s32 *b, s32 c);
extern void func_02115570(s32 *a, s32 *b, s32 c);
extern void func_0211534c(s32 *a, s32 *b, s32 c);
extern void func_02115128(s32 *a, s32 *b, s32 c);
extern void func_02115020(s32 *a, s32 *b, s32 c);
extern void func_021146a4(s32 *a, s32 *b);
extern void func_0211445c(s32 *a, s32 *b, s32 c);
extern void func_02114320(s32 *a, s32 *b, s32 c, s32 d);
extern void func_02114260(s32 *a, s32 *b, s32 c);
extern void func_02044644(s32 x);
extern void func_0211474c(s32 *a, s32 *b, s32 c);
extern void func_02113c28(s32 *a, s32 c, s32 d, s32 e);
extern void func_0211405c(s32 *a, s32 c);
extern void func_02112d6c(s32 *a, u32 c);
extern void func_02113958(s32 *a, s32 *b, s32 c, s32 d);
extern void func_0211377c(s32 *a, s32 *b, s32 c, s32 d);
extern void func_02113658(s32 *a, s32 c);
extern void func_02113504(s32 *a, s32 c);
extern s32 func_02118d14(s32 a);
extern void func_021199f8(s32 *a, s32 *b, s32 *c, s32 d, s32 e, s32 f);
extern void func_02118c18(s32 *a, s32 *b);
extern void func_02119bf0(s32 *a, s32 b);

static inline s32 ScaleOf(void) {
    s32 i;
    i = (s32) ((Obj *) data_02153720)->unk_7a;
    if (i < 0 || ((Unk1 *) data_02156080)->unk_20 <= i) {
        i = 0;
    } else {
        i = *(s32 *) ((u8 *) data_02156080 + i * 4 + 4);
    }
    return i;
}

void func_021182e0(s32 *param_1, s32 param_2) {
    W10 st170;
    W10 st148;
    s32 aiStack_120[3];
    s32 aiStack_114[3];
    s32 aiStack_108[3];
    s32 aiStack_e4[3];
    s32 aiStack_d8[3];
    s32 aiStack_cc[3];
    s32 aiStack_c0[3];
    s32 aiStack_b4[3];
    s32 aiStack_a8[3];
    s32 aiStack_9c[3];
    s32 aiStack_90[3];
    s32 aiStack_84[3];
    s32 aiStack_78[3];
    s32 aiStack_6c[3];
    s32 aiStack_60[3];
    s32 aiStack_54[3];
    s32 aiStack_48[3];
    s32 auStack_3c[3];
    s32 aiStack_30[3];
    s32 aiStack_24[4];
    s32 iVar2;
    s32 iVar4;
    s32 uVar3;

    iVar2 = param_1[10];
    iVar4 = param_1[11];
    if (iVar2 != iVar4) {
        param_1[10] = iVar4;
        switch (param_1[10]) {
            case 0:
                break;
            case 1:
                func_0211ad14(param_1);
                break;
            case 2:
                func_0212458c(param_1);
                break;
            case 3:
                func_0211bb70(param_1);
                break;
            case 4:
                func_02121a38(param_1);
                break;
            case 5:
                func_02121a04(param_1);
                break;
            case 6:
                func_02121920(param_1);
                break;
            case 7:
                func_021218e0(param_1);
                break;
            case 8:
                func_02121e8c(param_1);
                break;
        }
    }
    switch (param_1[10]) {
        case 0:
            break;
        case 1:
            func_0211a9b8(param_1);
            break;
        case 2:
            func_021244e8(param_1);
            break;
        case 3:
            func_0211ba4c(param_1);
            break;
        case 4:
            func_02121a34(param_1);
            break;
        case 5:
            func_02121964(param_1);
            break;
        case 6:
            func_0212191c(param_1);
            break;
        case 7:
            func_021217dc(param_1);
            break;
        case 8:
            func_02121a60(param_1);
            break;
    }
    func_02107e74();
    if (param_1[13] != param_1[12]) {
        param_1[14]                = param_1[13];
        param_1[13]                = param_1[12];
        *(s16 *) (param_1 + 16)    = ((Unk2 *) param_1)->unk_3e;
        ((Unk2 *) param_1)->unk_3e = ((Unk2 *) param_1)->unk_3c;
        param_1[18]                = param_1[17];
        switch (param_1[13]) {
            case 0:
            case 1:
            case 2:
            case 3:
            case 4:
            case 5:
            case 6:
            case 7:
            case 8:
            case 9:
            case 10:
            case 11:
            case 12:
            case 13:
            case 14:
            case 15:
            case 16:
            case 17:
            case 18:
            case 19:
                break;
            case 20:
                func_02113cfc();
                break;
            case 21:
                func_02114180();
                break;
            case 22:
                *(u16 *) (param_1 + 29) = 0;
                break;
            case 23:
            case 24:
            case 25:
            case 26:
                break;
        }
    }
    if (param_1[13] == 4 && ((Unk2 *) param_1)->unk_3c != ((Unk2 *) param_1)->unk_3e) {
        *(s16 *) (param_1 + 16)    = ((Unk2 *) param_1)->unk_3e;
        ((Unk2 *) param_1)->unk_3e = ((Unk2 *) param_1)->unk_3c;
        param_1[18]                = param_1[17];
    }
    st148 = *(W10 *) param_1;
    switch (param_1[13]) {
        case 0:
        case 1:
            break;
        case 2:
            func_02108140(aiStack_120);
            iVar2 = func_0210634c();
            func_021169c4(st148.w, aiStack_120, ((Unk3 *) iVar2)->unk_70);
            break;
        case 3:
            iVar2 = ScaleOf();
            func_02108140(aiStack_114);
            iVar4 = func_0210634c();
            func_02116308(st148.w, aiStack_114, ((Unk4 *) iVar4)->unk_70, iVar2);
            break;
        case 4:
            func_02108140(aiStack_108);
            iVar2 = func_021060d4();
            func_02116248(st148.w, aiStack_108, iVar2);
            break;
        case 5:
            func_02108140(aiStack_e4);
            iVar2 = func_021060d4();
            func_02116024(st148.w, aiStack_e4, iVar2);
            break;
        case 6:
            func_02108140(aiStack_d8);
            iVar2 = func_021060d4();
            func_02115e00(st148.w, aiStack_d8, iVar2);
            break;
        case 7:
            func_02108140(aiStack_cc);
            iVar2 = func_021060d4();
            func_02115bdc(st148.w, aiStack_cc, iVar2);
            break;
        case 8:
            func_02108140(aiStack_c0);
            iVar2 = func_021060d4();
            func_021159b8(st148.w, aiStack_c0, iVar2);
            break;
        case 9:
            func_02108140(aiStack_b4);
            iVar2 = func_021060d4();
            func_02115794(st148.w, aiStack_b4, iVar2);
            break;
        case 10:
            func_02108140(aiStack_a8);
            iVar2 = func_021060d4();
            func_02115570(st148.w, aiStack_a8, iVar2);
            break;
        case 11:
            func_02108140(aiStack_9c);
            iVar2 = func_021060d4();
            func_0211534c(st148.w, aiStack_9c, iVar2);
            break;
        case 12:
            func_02108140(aiStack_90);
            iVar2 = func_021060d4();
            func_02115128(st148.w, aiStack_90, iVar2);
            break;
        case 13:
            func_02108140(aiStack_84);
            iVar2 = func_021060d4();
            func_02115020(st148.w, aiStack_84, iVar2);
            break;
        case 14:
            func_02108140(aiStack_78);
            func_021146a4(st148.w, aiStack_78);
            break;
        case 15:
            func_02108140(aiStack_6c);
            iVar2 = func_0210634c();
            func_0211445c(st148.w, aiStack_6c, ((Unk3 *) iVar2)->unk_70);
            break;
        case 16:
            func_02108140(aiStack_60);
            iVar2 = func_0210634c();
            uVar3 = ((Unk3 *) iVar2)->unk_70;
            iVar2 = func_021060d4();
            func_02114320(st148.w, aiStack_60, uVar3, iVar2);
            break;
        case 17:
            func_02108140(aiStack_54);
            iVar2 = func_021060d4();
            func_02114260(st148.w, aiStack_54, iVar2);
            break;
        case 18:
            func_02108140(aiStack_48);
            func_021146a4(st148.w, aiStack_48);
            break;
        case 19:
            func_02044644(0);
            iVar2 = ScaleOf();
            func_02108140(auStack_3c);
            func_0211474c(st148.w, auStack_3c, iVar2);
            break;
        case 20: {
            s32 sc;
            s32 vv;
            s32 k;
            func_02044644(0);
            k = (s32) ((Obj *) data_02153720)->unk_7a;
            if (k < 0 || ((Unk1 *) data_02156080)->unk_20 <= k) {
                sc = 0;
            } else {
                sc = *(s32 *) ((u8 *) data_02156080 + k * 4 + 4);
            }
            iVar4 = func_0210634c();
            vv    = ((Unk4 *) iVar4)->unk_70;
            iVar4 = func_021060d4();
            func_02113c28(st148.w, iVar4, sc, vv);
            break;
        }
        case 21:
            iVar2 = func_021060d4();
            func_0211405c(st148.w, iVar2);
            break;
        case 22:
            *(u16 *) (param_1 + 29) = (u16) (*(u16 *) (param_1 + 29) + 32);
            func_02112d6c(st148.w, *(u16 *) (param_1 + 29));
            break;
        case 23:
            func_02108140(aiStack_30);
            iVar2 = func_0210634c();
            uVar3 = ((Unk3 *) iVar2)->unk_70;
            iVar2 = func_021060d4();
            func_02113958(st148.w, aiStack_30, uVar3, iVar2);
            break;
        case 24:
            func_02108140(aiStack_24);
            iVar2 = func_0210634c();
            uVar3 = ((Unk3 *) iVar2)->unk_70;
            iVar2 = func_021060d4();
            func_0211377c(st148.w, aiStack_24, uVar3, iVar2);
            break;
        case 25:
            iVar2 = ScaleOf();
            func_02113658(st148.w, iVar2);
            break;
        case 26:
            iVar2 = ScaleOf();
            func_02113504(st148.w, iVar2);
            break;
    }
    *(s16 *) (param_1 + 20) = (s16) (*(s16 *) (param_1 + 20) - 1);
    if (*(s16 *) (param_1 + 20) <= 0) {
        *(u16 *) (param_1 + 20) = 0;
    } else {
        iVar2      = ((s32(*)(s32))(((Unk5 *) data_02133904)->unk_08))((0x3c - *(s16 *) (param_1 + 20)) * 0x1000 / 60);
        st148.w[3] = param_1[21] + (s32) ((((s64) iVar2 * (s64) (st148.w[3] - param_1[21])) + 0x800) >> 12);
        st148.w[4] = param_1[22] + (s32) ((((s64) iVar2 * (s64) (st148.w[4] - param_1[22])) + 0x800) >> 12);
        st148.w[5] = param_1[23] + (s32) ((((s64) iVar2 * (s64) (st148.w[5] - param_1[23])) + 0x800) >> 12);
    }
    if (param_1[18] == 0) {
        iVar2       = func_02118d14(param_1[13]);
        param_1[18] = iVar2;
    }
    if (param_1[19] == 1) {
        *(W10 *) param_1 = st148;
        param_1[19]      = 0;
    } else {
        switch (param_1[18]) {
            case 0:
                break;
            case 1:
                *(W10 *) param_1 = st148;
                break;
            case 2:
                func_021199f8(param_1, param_1, st148.w, 0x400, 0x400, 0x100);
                break;
            case 3:
                func_021199f8(param_1, param_1, st148.w, 0x200, 0x200, 0x100);
                break;
            case 4:
                func_021199f8(param_1, param_1, st148.w, 0x80, 0x80, 0x40);
                break;
            case 5:
                func_021199f8(param_1, param_1, st148.w, 0x40, 0x40, 0x20);
                break;
        }
    }
    st170 = *(W10 *) param_1;
    func_02118c18(param_1, st170.w);
    func_02119bf0(st170.w, param_2);
    ((Unk2 *) param_1)->unk_76 = ((Obj *) data_02153720)->unk_7c;
}
