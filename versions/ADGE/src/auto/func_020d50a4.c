/* compiler: 1.2/base */
/* func_02099ffc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_02159e68;
extern u8 *data_0214427c;
extern u8 data_0214d5fc[];
extern u8 data_0214d624[];
extern u8 *data_02158ac4;
extern u8 *data_0215a04c;
extern u8 *data_0214cd98;
extern u8 *data_02159e6c;
extern u8 *data_0214d750;
extern u8 *data_0214da84;

extern void func_020701f8(void);
extern void func_02065174(u32 a);
extern void func_02065154(u32 a);
extern void func_02088e00(void);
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
    return data_0215a04c != NULL ? *(u16 *) data_0215a04c : 0xfff;
}

static inline s32 Cond(void) {
    u8 *SS  = data_02159e68;
    s32 lim = (ModeV() == 0) ? 180 : 60;
    if (*(s16 *) (SS + 6) < lim) {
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
    st = *(s16 *) (G + 2);
    if (st == 0) {
        goto L5174;
    }
    if (st != 1) {
        goto L51e4;
    }
    if ((u16) (*(u16 *) (data_0214d5fc + 2) & 0xcf3) != 0) {
        goto L5120;
    }
    if ((*(u16 *) (data_0214d624 + 2) & 1) != 0) {
        goto L5120;
    }
    if (*(s32 *) (data_02158ac4 + 0x10) == 0) {
        goto L512c;
    }
L5120:
    *(s32 *) (G + 8) = 0;
    goto L5138;
L512c:
    *(s32 *) (G + 8) = *(s32 *) (G + 8) + 1;
L5138:
    if (*(s32 *) (data_02159e68 + 8) < 0x8ca0) {
        goto L51e4;
    }
    if (func_020027c0(2, 0) == 0) {
        *(s16 *) (data_02159e68 + 2) = 0;
    }
    goto L51e4;
L5174:
    if ((u16) (*(u16 *) (data_0214d5fc + 2) & 0xcf3) != 0) {
        goto L51b4;
    }
    if ((*(u16 *) (data_0214d624 + 2) & 1) != 0) {
        goto L51b4;
    }
    if (*(s32 *) (data_02158ac4 + 0x10) == 0) {
        goto L51e4;
    }
L51b4:
    if (func_020027c0(2, 1) != 0) {
        goto L51e4;
    }
    *(s16 *) (data_02159e68 + 2) = 1;
    *(s32 *) (data_02159e68 + 8) = 0;
L51e4:
    G  = data_02159e68;
    st = *(s16 *) (G + 4);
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
    *(s16 *) (data_02159e68 + 4) = 1;
    *(s16 *) (data_02159e68 + 6) = 0;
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
    if (*(s16 *) (G + 6) < 0x1770) {
        *(s16 *) (G + 6) = *(s16 *) (G + 6) + 1;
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
    *(s16 *) (data_02159e68 + 4) = 0;
    *(s16 *) (data_02159e68 + 6) = 0;
    func_0208ff8c(0x80);
    if (data_0214da84 != NULL) {
        func_02042f1c();
    }
    func_020890f8();
}
