/* compiler: 1.2/base */
/* func_02099ffc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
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

extern u8 *data_02159e68;
extern u8 *data_0214427c;
extern u8 data_0214d5fc[];
extern u8 data_0214d624[];
extern u8 *data_02158ac4;
extern u8 *data_02159e7c;
extern u8 *data_0214cd98;
extern u8 *data_02159e6c;
extern u8 *data_0214d750;
extern u8 *data_0214da84;

extern s32 func_020027c0(s32 a, s32 b);
extern void func_0208ff8c(s32 a);
extern s32 func_02089150(s32 a);
extern void func_020cd624(u8 *a, u8 *b, u8 *c);
extern void func_02043124(void);
extern s32 func_020d129c(void);
extern s32 func_02003a00(void);
extern void func_0209752c(void);
extern void func_020d5054(void);
extern s32 func_020c0ab8(void);
extern void func_0200245c(s32 a, s32 b, s32 c);
extern void func_020d5430(void);
extern void func_020d5040(void);
extern u32 func_02097508(void);
extern void func_02042f1c(void);
extern void func_020890f8(void);

static inline u32 ModeV(void) {
    return data_02159e7c != NULL ? *(u16 *) data_02159e7c : 0xfff;
}

static inline s32 Cond(void) {
    u8 *SS  = data_02159e68;
    s32 lim = (ModeV() == 0) ? 180 : 60;
    if (((Obj *) SS)->unk_06 < lim) {
        return 0;
    }
    if (func_020d129c() != 0) {
        return 0;
    }
    if (data_0214cd98 == NULL) {
        return 0;
    }
    if (func_02003a00() == 0) {
        return 0;
    }
    return 1;
}

static inline s32 Sel(void) {
    if (func_020c0ab8() == 0) {
        return 2;
    }
    if (data_02159e6c != NULL) {
        return 2;
    }
    return 1;
}

void func_020d50a4(void) {
    u8 *G;
    s16 st;
    s32 bVar8;
    s32 iVar7;
    s32 iVar4;

    G = data_02159e68;
    if ((*(u16 *) G & 1) == 0) {
        goto L51e4;
    }
    if ((s32) data_0214427c != 1) {
        goto L51e4;
    }
    st = ((Unk1 *) G)->unk_02;
    if (st == 0) {
        goto L5174;
    }
    if (st != 1) {
        goto L51e4;
    }
    if ((u16) (((Unk2 *) data_0214d5fc)->unk_02 & 0xcf3) != 0) {
        goto L5120;
    }
    if ((((Unk3 *) data_0214d624)->unk_02 & 1) != 0) {
        goto L5120;
    }
    if (((Unk4 *) data_02158ac4)->unk_10 == 0) {
        goto L512c;
    }
L5120:
    ((Unk1 *) G)->unk_08 = 0;
    goto L5138;
L512c:
    ((Unk1 *) G)->unk_08 = ((Unk1 *) G)->unk_08 + 1;
L5138:
    if (((Unk5 *) data_02159e68)->unk_08 < 0x8ca0) {
        goto L51e4;
    }
    if (func_020027c0(2, 0) == 0) {
        ((Unk5 *) data_02159e68)->unk_02 = 0;
    }
    goto L51e4;
L5174:
    if ((u16) (((Unk2 *) data_0214d5fc)->unk_02 & 0xcf3) != 0) {
        goto L51b4;
    }
    if ((((Unk3 *) data_0214d624)->unk_02 & 1) != 0) {
        goto L51b4;
    }
    if (((Unk4 *) data_02158ac4)->unk_10 == 0) {
        goto L51e4;
    }
L51b4:
    if (func_020027c0(2, 1) != 0) {
        goto L51e4;
    }
    ((Unk5 *) data_02159e68)->unk_02 = 1;
    ((Unk5 *) data_02159e68)->unk_08 = 0;
L51e4:
    G  = data_02159e68;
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
    ((Unk5 *) data_02159e68)->unk_04 = 1;
    ((Unk5 *) data_02159e68)->unk_06 = 0;
    func_0208ff8c(0x7f);
    iVar7 = (ModeV() == 0) ? 180 : 60;
    func_02089150(iVar7);
    func_020cd624(data_02159e68 + 0x10, data_0214d750 + 0x1c, data_0214d750 + 0x2c);
    if (data_0214da84 == NULL) {
        return;
    }
    func_02043124();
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
        func_0209752c();
        func_020d5054();
        iVar4 = Sel();
        switch (iVar4) {
            case 1:
                func_0200245c(0x1c, 0, 0);
                break;
            case 2:
                func_020d5430();
                break;
        }
        func_020d5040();
        func_02097508();
        bVar8 = 1;
    }
L53a8:
    if (!bVar8) {
        return;
    }
    ((Unk5 *) data_02159e68)->unk_04 = 0;
    ((Unk5 *) data_02159e68)->unk_06 = 0;
    func_0208ff8c(0x80);
    if (data_0214da84 != NULL) {
        func_02042f1c();
    }
    func_020890f8();
}
