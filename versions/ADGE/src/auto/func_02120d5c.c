/* compiler: 1.2/base */
/* func_020b78a4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x48bc];
    s32 unk_48bc;
    u8 unk_48c0[0x770];
    u32 unk_5030;
} Unk4;

typedef struct {
    u8 unk_00[0xe];
    s16 unk_0e;
} Unk3;

typedef struct {
    u8 unk_00[0x4];
    s16 unk_04;
} Unk2;

typedef struct {
    u8 unk_00[0xa4];
    s32 unk_a4;
} Unk1;

typedef struct {
    u8 unk_00[0x2e];
    s16 unk_2e;
    u16 unk_30;
    u8 unk_32[0xce];
    u16 unk_100;
    u8 unk_102[0x6];
    u16 unk_108;
    s16 unk_10a;
} Obj;

extern u8 *data_0215a04c;
extern u8 *data_02159e64;
extern u8 *data_0215a050;
extern u32 *data_0215a064;
extern u8 *data_02159e70;
extern void func_021211d8(void);
extern void func_020f32e0(void);
extern BOOL func_02116da0(u8 *obj);
extern void func_020d2c64(s32 a, u32 b, s32 c, void *d, s32 e);
extern s32 func_01ffdb08(s32 x);
extern void func_020f39ec(u16 *out, s32 a, s32 b);
extern void func_020e265c(void);
extern void func_020e25e8(void);
extern BOOL func_0204467c(void);
extern s32 func_0204464c(void);
extern void func_0208dae8(s32 x);
extern void func_ov004_0215a9d8(s32 x);

void func_02120d5c(Obj *obj) {
    u16 buf[2];
    s32 idx;
    s16 i;
    u16 *p;
    s16 sVar1;
    s32 iv6;
    s32 bflag;

    p   = (u16 *) (data_0215a04c + 0x20);
    idx = -1;
    i   = 0;
    do {
        if ((*p & 1) != 0 && (*p & 2) != 0) {
            idx = i;
            break;
        }
        i = (s16) (i + 1);
        p += 10;
    } while (i < 3);

    switch (obj->unk_2e) {
        case 0:
            if (func_02116da0((u8 *) obj)) {
                func_020d2c64(2, 0xd48, 0, func_021211d8, 0);
            }
            return;
        case 1:
            switch ((s16) obj->unk_108) {
                case 0:
                    if (((Unk1 *) data_02159e64)->unk_a4 != 0) {
                        func_01ffdb08(idx);
                        sVar1 = *(s16 *) (data_0215a04c + (s16) idx * 20 + 0x30);
                        if (sVar1 == 0) {
                            goto EA;
                        }
                        if (sVar1 == 1) {
                            goto EB;
                        }
                        if (sVar1 != 2) {
                            goto EEND;
                        }
                        func_020d2c64(2, 0xd49, 0, func_021211d8, 0);
                        goto EEND;
                    EB:
                        func_020d2c64(2, 0xd4a, 0, func_021211d8, 0);
                        goto EEND;
                    EA:
                        func_020d2c64(2, 0xd4b, 0, func_021211d8, 0);
                    EEND:
                        obj->unk_108 = 1;
                        obj->unk_30  = 0;
                        sVar1                  = ((Unk2 *) data_0215a050)->unk_04;
                        iv6                    = func_01ffdb08(((Unk3 *) data_0215a04c)->unk_0e);
                        func_020f39ec(buf, sVar1, iv6);
                        func_020d2c64(7, buf[0], buf[1], func_020f32e0, 0);
                        return;
                    }
                    return;
                case 1:
                    if (((Unk1 *) data_02159e64)->unk_a4 != 0) {
                        obj->unk_108 = 2;
                        obj->unk_30  = 0;
                        data_0215a064[8] |= 1;
                        data_0215a064[8] |= 2;
                        return;
                    }
                    return;
                case 2:
                    obj->unk_108            = 3;
                    obj->unk_30             = 0;
                    ((Unk4 *) data_02159e70)->unk_5030 = 0;
                    func_020e265c();
                    return;
                case 3:
                    goto LAB_020b7b10;
                case 4:
                    goto LAB_020b7d88;
                default:
                    goto LEND;
            }
        case 2:
            break;
    }
    return;

LAB_020b7b10:
    bflag = 0;
    iv6   = ((Unk4 *) data_02159e70)->unk_48bc;
    if (!func_0204467c() && obj->unk_10a == 3) {
        obj->unk_10a = (s16) func_0204464c();
        sVar1                  = obj->unk_10a;
        if (sVar1 == 0) {
            goto FA;
        }
        if (sVar1 == 1) {
            goto FEND;
        }
        if (sVar1 != 2) {
            goto FEND;
        }
        func_0208dae8(7);
        goto FEND;
    FA:
        func_0208dae8(8);
    FEND:;
    }
    obj->unk_30 = (s16) obj->unk_30 + 1;
    if ((s16) obj->unk_30 >= 0x708) {
        bflag = 1;
    } else if (iv6 == 1) {
        bflag = 1;
    }
    if (!bflag) {
        return;
    }
    obj->unk_108 = 4;
    obj->unk_30  = 0;
    if (obj->unk_10a == 3) {
        obj->unk_10a = (s16) func_0204464c();
        sVar1                  = obj->unk_10a;
        if (sVar1 == 0) {
            goto GA;
        }
        if (sVar1 == 1) {
            goto GEND;
        }
        if (sVar1 != 2) {
            goto GEND;
        }
        func_0208dae8(7);
        goto GEND;
    GA:
        func_0208dae8(8);
    GEND:;
    }
    func_020e25e8();
    func_ov004_0215a9d8(obj->unk_10a);
    sVar1 = obj->unk_10a;
    if (sVar1 == 0) {
        goto HA;
    }
    if (sVar1 == 1) {
        goto HB;
    }
    if (sVar1 != 2) {
        return;
    }
    func_020d2c64(2, 0xd4c, 0, func_021211d8, 0);
    return;
HB:
    func_020d2c64(2, 0xd4d, 0, func_021211d8, 0);
    return;
HA:
    func_020d2c64(2, 0xd4e, 0, func_021211d8, 0);
    return;

LAB_020b7d88:
    if (((Unk1 *) data_02159e64)->unk_a4 != 0) {
        obj->unk_2e  = 2;
        obj->unk_30  = 0;
        obj->unk_100 = 2;
    }
LEND:
}
