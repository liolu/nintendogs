/* compiler: 1.2/base */
/* func_020b78a4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x48c0];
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

extern u8 *data_02159b14;
extern u8 *data_02159744;
extern u8 *data_02159b18;
extern u32 *data_02159b2c;
extern u8 *data_0215bd78;
extern void func_020b8070(void);
extern void func_0211a7b8(void);
extern BOOL func_020adb64(u8 *obj);
extern void func_02097de0(s32 a, u32 b, s32 c, void *d, s32 e);
extern s32 func_01ffdb08(s32 x);
extern void func_0211aec0(u16 *out, s32 a, s32 b);
extern void func_02109358(void);
extern void func_021092e4(void);
extern BOOL func_02044a0c(void);
extern s32 func_020449dc(void);
extern void func_0209f930(s32 x);
extern void func_ov004_0215c858(s32 x);

void func_020b7bf4(Obj *obj) {
    u16 buf[2];
    s32 idx;
    s16 i;
    u16 *p;
    s16 sVar1;
    s32 iv6;
    s32 bflag;

    p   = (u16 *) (data_02159b14 + 0x20);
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
            if (func_020adb64((u8 *) obj)) {
                func_02097de0(2, 0xd48, 0, func_020b8070, 0);
            }
            return;
        case 1:
            switch ((s16) obj->unk_108) {
                case 0:
                    if (((Unk1 *) data_02159744)->unk_a4 != 0) {
                        func_01ffdb08(idx);
                        sVar1 = *(s16 *) (data_02159b14 + (s16) idx * 20 + 0x30);
                        if (sVar1 == 0) {
                            goto EA;
                        }
                        if (sVar1 == 1) {
                            goto EB;
                        }
                        if (sVar1 != 2) {
                            goto EEND;
                        }
                        func_02097de0(2, 0xd49, 0, func_020b8070, 0);
                        goto EEND;
                    EB:
                        func_02097de0(2, 0xd4a, 0, func_020b8070, 0);
                        goto EEND;
                    EA:
                        func_02097de0(2, 0xd4b, 0, func_020b8070, 0);
                    EEND:
                        obj->unk_108 = 1;
                        obj->unk_30  = 0;
                        sVar1        = ((Unk2 *) data_02159b18)->unk_04;
                        iv6          = func_01ffdb08(((Unk3 *) data_02159b14)->unk_0e);
                        func_0211aec0(buf, sVar1, iv6);
                        func_02097de0(7, buf[0], buf[1], func_0211a7b8, 0);
                        return;
                    }
                    return;
                case 1:
                    if (((Unk1 *) data_02159744)->unk_a4 != 0) {
                        obj->unk_108 = 2;
                        obj->unk_30  = 0;
                        data_02159b2c[8] |= 1;
                        data_02159b2c[8] |= 2;
                        return;
                    }
                    return;
                case 2:
                    obj->unk_108                       = 3;
                    obj->unk_30                        = 0;
                    ((Unk4 *) data_0215bd78)->unk_5030 = 0;
                    func_02109358();
                    return;
                case 3:
                    goto LAB_020ce214;
                case 4:
                    goto LAB_020ce48c;
                default:
                    goto LEND;
            }
        case 2:
            break;
    }
    return;

LAB_020ce214:
    bflag = 0;
    iv6   = ((Unk4 *) data_0215bd78)->unk_48bc;
    if (!func_02044a0c() && obj->unk_10a == 3) {
        obj->unk_10a = (s16) func_020449dc();
        sVar1        = obj->unk_10a;
        if (sVar1 == 0) {
            goto FA;
        }
        if (sVar1 == 1) {
            goto FEND;
        }
        if (sVar1 != 2) {
            goto FEND;
        }
        func_0209f930(7);
        goto FEND;
    FA:
        func_0209f930(8);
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
        obj->unk_10a = (s16) func_020449dc();
        sVar1        = obj->unk_10a;
        if (sVar1 == 0) {
            goto GA;
        }
        if (sVar1 == 1) {
            goto GEND;
        }
        if (sVar1 != 2) {
            goto GEND;
        }
        func_0209f930(7);
        goto GEND;
    GA:
        func_0209f930(8);
    GEND:;
    }
    func_021092e4();
    func_ov004_0215c858(obj->unk_10a);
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
    func_02097de0(2, 0xd4c, 0, func_020b8070, 0);
    return;
HB:
    func_02097de0(2, 0xd4d, 0, func_020b8070, 0);
    return;
HA:
    func_02097de0(2, 0xd4e, 0, func_020b8070, 0);
    return;

LAB_020ce48c:
    if (((Unk1 *) data_02159744)->unk_a4 != 0) {
        obj->unk_2e  = 2;
        obj->unk_30  = 0;
        obj->unk_100 = 2;
    }
LEND:
}
