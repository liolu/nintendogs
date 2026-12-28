/* compiler: 1.2/base */
/* func_020cedf4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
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

extern s32 *data_021592a8;
extern s32 *data_021592cc;
extern u8 data_02136924[];
extern void func_020d18f4(s32 *p);
extern void func_020db18c(s32 *p);
extern void func_020d2750(s32 *p);
extern void func_020d8600(s32 *p);
extern void func_020d85cc(s32 *p);
extern void func_020d84e8(s32 *p);
extern void func_020d84a8(s32 *p);
extern void func_020d8a54(s32 *p);
extern void func_020d1590(s32 *p);
extern void func_020db0e8(s32 *p);
extern void func_020d262c(s32 *p);
extern void func_020d85fc(s32 *p);
extern void func_020d852c(s32 *p);
extern void func_020d84e4(s32 *p);
extern void func_020d83a4(s32 *p);
extern void func_020d8628(s32 *p);
extern void func_020bdf58(void);
extern void func_020ca210(void);
extern void func_020ca694(void);
extern void func_020be224(s32 *p);
extern s32 func_020bc430(void);
extern s32 func_020bc1b8(void);
extern void func_020cd544(s32 *a, s32 *b, s32 c);
extern void func_020cce88(s32 *a, s32 *b, s32 c, s32 d);
extern void func_020ccdc8(s32 *a, s32 *b, s32 c);
extern void func_020ccba4(s32 *a, s32 *b, s32 c);
extern void func_020cc980(s32 *a, s32 *b, s32 c);
extern void func_020cc75c(s32 *a, s32 *b, s32 c);
extern void func_020cc538(s32 *a, s32 *b, s32 c);
extern void func_020cc314(s32 *a, s32 *b, s32 c);
extern void func_020cc0f0(s32 *a, s32 *b, s32 c);
extern void func_020cbecc(s32 *a, s32 *b, s32 c);
extern void func_020cbca8(s32 *a, s32 *b, s32 c);
extern void func_020cba84(s32 *a, s32 *b, s32 c);
extern void func_020cb860(s32 *a, s32 *b, s32 c);
extern void func_020cb758(s32 *a, s32 *b, s32 c);
extern void func_020cabb8(s32 *a, s32 *b);
extern void func_020ca970(s32 *a, s32 *b, s32 c);
extern void func_020ca834(s32 *a, s32 *b, s32 c, s32 d);
extern void func_020ca774(s32 *a, s32 *b, s32 c);
extern void func_02044ca0(s32 x);
extern void func_020cac60(s32 *a, s32 *b, s32 c);
extern void func_020ca13c(s32 *a, s32 c, s32 d, s32 e);
extern void func_020ca570(s32 *a, s32 c);
extern void func_020c9280(s32 *a, u32 c);
extern void func_020c9e6c(s32 *a, s32 *b, s32 c, s32 d);
extern void func_020c9c90(s32 *a, s32 *b, s32 c, s32 d);
extern void func_020c9b6c(s32 *a, s32 c);
extern void func_020c9a18(s32 *a, s32 c);
extern s32 func_020cf8e4(s32 a);
extern void func_020d05d0(s32 *a, s32 *b, s32 *c, s32 d, s32 e, s32 f);
extern void func_020cf7e8(s32 *a, s32 *b);
extern void func_020d07c8(s32 *a, s32 b);

static inline s32 ScaleOf(void) {
    s32 i;
    i = (s32) ((Obj *) data_021592a8)->unk_7a;
    if (i < 0 || ((Unk1 *) data_021592cc)->unk_20 <= i) {
        i = 0;
    } else {
        i = *(s32 *) ((u8 *) data_021592cc + i * 4 + 4);
    }
    return i;
}

void func_020cee60(s32 *param_1, s32 param_2) {
    W10 st170;
    W10 st148;
    s32 aiStack_120[3];
    s32 aiStack_114[3];
    s32 aiStack_108[3];
    s32 aiStack_fc[3];
    s32 aiStack_f0[3];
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
    s32 cur10;

    cur10 = *(volatile s32 *) (param_1 + 10);
    if (cur10 != param_1[11]) {
        param_1[10] = param_1[11];
        switch (param_1[10]) {
            case 0:
                break;
            case 1:
                func_020d18f4(param_1);
                break;
            case 2:
                func_020db18c(param_1);
                break;
            case 3:
                func_020d2750(param_1);
                break;
            case 4:
                func_020d8600(param_1);
                break;
            case 5:
                func_020d85cc(param_1);
                break;
            case 6:
                func_020d84e8(param_1);
                break;
            case 7:
                func_020d84a8(param_1);
                break;
            case 8:
                func_020d8a54(param_1);
                break;
        }
    }
    switch (param_1[10]) {
        case 0:
            break;
        case 1:
            func_020d1590(param_1);
            break;
        case 2:
            func_020db0e8(param_1);
            break;
        case 3:
            func_020d262c(param_1);
            break;
        case 4:
            func_020d85fc(param_1);
            break;
        case 5:
            func_020d852c(param_1);
            break;
        case 6:
            func_020d84e4(param_1);
            break;
        case 7:
            func_020d83a4(param_1);
            break;
        case 8:
            func_020d8628(param_1);
            break;
    }
    func_020bdf58();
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
            case 20:
            case 21:
                break;
            case 22:
                func_020ca210();
                break;
            case 23:
                func_020ca694();
                break;
            case 24:
                *(u16 *) (param_1 + 29) = 0;
                break;
            case 25:
            case 26:
            case 27:
            case 28:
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
            func_020be224(aiStack_120);
            iVar2 = func_020bc430();
            func_020cd544(st148.w, aiStack_120, ((Unk3 *) iVar2)->unk_70);
            break;
        case 3:
            iVar2 = ScaleOf();
            func_020be224(aiStack_114);
            iVar4 = func_020bc430();
            func_020cce88(st148.w, aiStack_114, ((Unk4 *) iVar4)->unk_70, iVar2);
            break;
        case 4:
            func_020be224(aiStack_108);
            iVar2 = func_020bc1b8();
            func_020ccdc8(st148.w, aiStack_108, iVar2);
            break;
        case 5:
            func_020be224(aiStack_fc);
            iVar2 = func_020bc1b8();
            func_020ccba4(st148.w, aiStack_fc, iVar2);
            break;
        case 6:
            func_020be224(aiStack_f0);
            iVar2 = func_020bc1b8();
            func_020cc980(st148.w, aiStack_f0, iVar2);
            break;
        case 7:
            func_020be224(aiStack_e4);
            iVar2 = func_020bc1b8();
            func_020cc75c(st148.w, aiStack_e4, iVar2);
            break;
        case 8:
            func_020be224(aiStack_d8);
            iVar2 = func_020bc1b8();
            func_020cc538(st148.w, aiStack_d8, iVar2);
            break;
        case 9:
            func_020be224(aiStack_cc);
            iVar2 = func_020bc1b8();
            func_020cc314(st148.w, aiStack_cc, iVar2);
            break;
        case 10:
            func_020be224(aiStack_c0);
            iVar2 = func_020bc1b8();
            func_020cc0f0(st148.w, aiStack_c0, iVar2);
            break;
        case 11:
            func_020be224(aiStack_b4);
            iVar2 = func_020bc1b8();
            func_020cbecc(st148.w, aiStack_b4, iVar2);
            break;
        case 12:
            func_020be224(aiStack_a8);
            iVar2 = func_020bc1b8();
            func_020cbca8(st148.w, aiStack_a8, iVar2);
            break;
        case 13:
            func_020be224(aiStack_9c);
            iVar2 = func_020bc1b8();
            func_020cba84(st148.w, aiStack_9c, iVar2);
            break;
        case 14:
            func_020be224(aiStack_90);
            iVar2 = func_020bc1b8();
            func_020cb860(st148.w, aiStack_90, iVar2);
            break;
        case 15:
            func_020be224(aiStack_84);
            iVar2 = func_020bc1b8();
            func_020cb758(st148.w, aiStack_84, iVar2);
            break;
        case 16:
            func_020be224(aiStack_78);
            func_020cabb8(st148.w, aiStack_78);
            break;
        case 17:
            func_020be224(aiStack_6c);
            iVar2 = func_020bc430();
            func_020ca970(st148.w, aiStack_6c, ((Unk3 *) iVar2)->unk_70);
            break;
        case 18:
            func_020be224(aiStack_60);
            iVar2 = func_020bc430();
            uVar3 = ((Unk3 *) iVar2)->unk_70;
            iVar2 = func_020bc1b8();
            func_020ca834(st148.w, aiStack_60, uVar3, iVar2);
            break;
        case 19:
            func_020be224(aiStack_54);
            iVar2 = func_020bc1b8();
            func_020ca774(st148.w, aiStack_54, iVar2);
            break;
        case 20:
            func_020be224(aiStack_48);
            func_020cabb8(st148.w, aiStack_48);
            break;
        case 21:
            func_02044ca0(0);
            iVar2 = ScaleOf();
            func_020be224(auStack_3c);
            func_020cac60(st148.w, auStack_3c, iVar2);
            break;
        case 22: {
            s32 sc;
            s32 vv;
            s32 k;
            func_02044ca0(0);
            k = (s32) ((Obj *) data_021592a8)->unk_7a;
            if (k < 0 || ((Unk1 *) data_021592cc)->unk_20 <= k) {
                sc = 0;
            } else {
                sc = *(s32 *) ((u8 *) data_021592cc + k * 4 + 4);
            }
            iVar4 = func_020bc430();
            vv    = ((Unk4 *) iVar4)->unk_70;
            iVar4 = func_020bc1b8();
            func_020ca13c(st148.w, iVar4, sc, vv);
            break;
        }
        case 23:
            iVar2 = func_020bc1b8();
            func_020ca570(st148.w, iVar2);
            break;
        case 24:
            *(u16 *) (param_1 + 29) = (u16) (*(u16 *) (param_1 + 29) + 32);
            func_020c9280(st148.w, *(u16 *) (param_1 + 29));
            break;
        case 25:
            func_020be224(aiStack_30);
            iVar2 = func_020bc430();
            uVar3 = ((Unk3 *) iVar2)->unk_70;
            iVar2 = func_020bc1b8();
            func_020c9e6c(st148.w, aiStack_30, uVar3, iVar2);
            break;
        case 26:
            func_020be224(aiStack_24);
            iVar2 = func_020bc430();
            uVar3 = ((Unk3 *) iVar2)->unk_70;
            iVar2 = func_020bc1b8();
            func_020c9c90(st148.w, aiStack_24, uVar3, iVar2);
            break;
        case 27:
            iVar2 = ScaleOf();
            func_020c9b6c(st148.w, iVar2);
            break;
        case 28:
            iVar2 = ScaleOf();
            func_020c9a18(st148.w, iVar2);
            break;
    }
    *(s16 *) (param_1 + 20) = (s16) (*(s16 *) (param_1 + 20) - 1);
    if (*(s16 *) (param_1 + 20) <= 0) {
        *(u16 *) (param_1 + 20) = 0;
    } else {
        iVar4      = 0x3c - *(s16 *) (param_1 + 20);
        iVar2      = iVar4 * 0x1000;
        iVar2      = ((s32(*)(s32))(((Unk5 *) data_02136924)->unk_08))(iVar2 / 60);
        st148.w[3] = param_1[21] + (s32) ((((s64) iVar2 * (s64) (st148.w[3] - param_1[21])) + 0x800) >> 12);
        st148.w[4] = param_1[22] + (s32) ((((s64) iVar2 * (s64) (st148.w[4] - param_1[22])) + 0x800) >> 12);
        st148.w[5] = param_1[23] + (s32) ((((s64) iVar2 * (s64) (st148.w[5] - param_1[23])) + 0x800) >> 12);
    }
    if (param_1[18] == 0) {
        iVar2       = func_020cf8e4(param_1[13]);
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
                func_020d05d0(param_1, param_1, st148.w, 0x400, 0x400, 0x100);
                break;
            case 3:
                func_020d05d0(param_1, param_1, st148.w, 0x200, 0x200, 0x100);
                break;
            case 4:
                func_020d05d0(param_1, param_1, st148.w, 0x80, 0x80, 0x40);
                break;
            case 5:
                func_020d05d0(param_1, param_1, st148.w, 0x40, 0x40, 0x20);
                break;
        }
    }
    st170 = *(W10 *) param_1;
    func_020cf7e8(param_1, st170.w);
    func_020d07c8(st170.w, param_2);
    ((Unk2 *) param_1)->unk_76 = ((Obj *) data_021592a8)->unk_7c;
}
