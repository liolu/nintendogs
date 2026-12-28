/* compiler: 1.2/base */
/* func_0211d6d4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x2];
    s16 unk_02;
    s16 unk_04;
    s16 unk_06;
    s32 unk_08;
} Unk5;

typedef struct {
    u8 unk_00[0x10];
    s32 unk_10;
} Unk4;

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
} Unk3;

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
} Unk2;

typedef struct {
    u8 unk_00[0x2];
    s16 unk_02;
    s16 unk_04;
    s16 unk_06;
    s32 unk_08;
} Unk1;

typedef struct {
    u8 unk_00[0x6];
    s16 unk_06;
} Obj;

extern u8 *data_0215c670;
extern u8 *data_021441bc;
extern u8 data_0215ae48[];
extern u8 data_0215ae70[];
extern u8 *data_0215b2cc;
extern u8 *data_0215ca3c;
extern u8 *data_0215a5e4;
extern u8 *data_0215c674;
extern u8 *data_0215af9c;
extern u8 *data_02151e84;

extern s32 func_02002844(s32 a, s32 b);
extern void func_020a2c48(s32 a);
extern s32 func_0209be0c(s32 a);
extern void func_02093658(u8 *a, u8 *b, u8 *c);
extern void func_0203e514(void);
extern s32 func_020972d0(void);
extern s32 func_02086b44(void);
extern void func_020e0cbc(void);
extern void func_0209b100(void);
extern s32 func_020d8008(void);
extern void func_020024d8(s32 a, s32 b, s32 c);
extern void func_0209b4dc(void);
extern void func_0209b0ec(void);
extern u32 func_020e0c98(void);
extern void func_0203e30c(void);
extern void func_0209bdb4(void);

static inline u32 ModeV(void) {
    return data_0215ca3c != NULL ? *(u16 *) data_0215ca3c : 0xfff;
}

static inline s32 Cond(void) {
    u8 *SS  = data_0215c670;
    s32 lim = (ModeV() == 0) ? 180 : 60;
    if (((Obj *) SS)->unk_06 < lim) {
        return 0;
    }
    if (func_020972d0() != 0) {
        return 0;
    }
    if (data_0215a5e4 == NULL) {
        return 0;
    }
    if (func_02086b44() == 0) {
        return 0;
    }
    return 1;
}

static inline s32 Sel(void) {
    if (func_020d8008() == 0) {
        return 2;
    }
    if (data_0215c674 != NULL) {
        return 2;
    }
    return 1;
}

void func_0209b150(void) {
    u8 *G;
    s16 st;
    s32 bVar8;
    s32 iVar7;
    s32 iVar4;

    G = data_0215c670;
    if ((*(u16 *) G & 1) == 0) {
        goto L51e4;
    }
    if ((s32) data_021441bc != 1) {
        goto L51e4;
    }
    st = ((Unk1 *) G)->unk_02;
    if (st == 0) {
        goto L5174;
    }
    if (st != 1) {
        goto L51e4;
    }
    if ((u16) (((Unk2 *) data_0215ae48)->unk_02 & 0xcf3) != 0) {
        goto L5120;
    }
    if ((((Unk3 *) data_0215ae70)->unk_02 & 1) != 0) {
        goto L5120;
    }
    if (((Unk4 *) data_0215b2cc)->unk_10 == 0) {
        goto L512c;
    }
L5120:
    ((Unk1 *) G)->unk_08 = 0;
    goto L5138;
L512c:
    ((Unk1 *) G)->unk_08 = ((Unk1 *) G)->unk_08 + 1;
L5138:
    if (((Unk5 *) data_0215c670)->unk_08 < 0x8ca0) {
        goto L51e4;
    }
    if (func_02002844(2, 0) == 0) {
        ((Unk5 *) data_0215c670)->unk_02 = 0;
    }
    goto L51e4;
L5174:
    if ((u16) (((Unk2 *) data_0215ae48)->unk_02 & 0xcf3) != 0) {
        goto L51b4;
    }
    if ((((Unk3 *) data_0215ae70)->unk_02 & 1) != 0) {
        goto L51b4;
    }
    if (((Unk4 *) data_0215b2cc)->unk_10 == 0) {
        goto L51e4;
    }
L51b4:
    if (func_02002844(2, 1) != 0) {
        goto L51e4;
    }
    ((Unk5 *) data_0215c670)->unk_02 = 1;
    ((Unk5 *) data_0215c670)->unk_08 = 0;
L51e4:
    G  = data_0215c670;
    st = ((Unk1 *) G)->unk_04;
    if (st == 0) {
        goto L5208;
    }
    if (st == 1) {
        goto L52a0;
    }
    return;
L5208:
    if (((s32) (*(u16 *) 0x027fffa8 & 0x8000) >> 15) == 0) {
        return;
    }
    ((Unk5 *) data_0215c670)->unk_04 = 1;
    ((Unk5 *) data_0215c670)->unk_06 = 0;
    func_020a2c48(0x7f);
    iVar7 = (ModeV() == 0) ? 180 : 60;
    func_0209be0c(iVar7);
    func_02093658(data_0215c670 + 0x10, data_0215af9c + 0x1c, data_0215af9c + 0x2c);
    if (data_02151e84 == NULL) {
        return;
    }
    func_0203e514();
    return;
L52a0:
    if (((Unk1 *) G)->unk_06 < 0x1770) {
        ((Unk1 *) G)->unk_06 = ((Unk1 *) G)->unk_06 + 1;
    }
    bVar8 = 0;
    if (((s32) (*(u16 *) 0x027fffa8 & 0x8000) >> 15) == 0) {
        bVar8 = 1;
        goto L53a8;
    }
    if (Cond()) {
        func_020e0cbc();
        func_0209b100();
        iVar4 = Sel();
        switch (iVar4) {
            case 1:
                func_020024d8(0xc, 0, 0);
                break;
            case 2:
                func_0209b4dc();
                break;
        }
        func_0209b0ec();
        func_020e0c98();
        bVar8 = 1;
    }
L53a8:
    if (!bVar8) {
        return;
    }
    ((Unk5 *) data_0215c670)->unk_04 = 0;
    ((Unk5 *) data_0215c670)->unk_06 = 0;
    func_020a2c48(0x80);
    if (data_02151e84 != NULL) {
        func_0203e30c();
    }
    func_0209bdb4();
}
