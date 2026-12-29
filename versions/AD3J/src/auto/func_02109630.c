/* compiler: 1.2/base */
/* compiler: 1.2/base */
/* func_020d4d38 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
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

extern u8 *data_02156a1c;
extern u8 *data_02146a10;
extern u8 data_02149e3c[];
extern u8 data_02149e64[];
extern u8 *data_02155684;
extern u8 *data_021554b0;
extern u8 *data_021495d8;
extern u8 *data_02156a20;
extern u8 *data_02149f90;
extern u8 *data_0214a674;

extern s32 func_0200275c(s32 a, s32 b);
extern void func_0200ecb4(s32 a);
extern s32 func_02007fe0(s32 a);
extern void func_02101de4(u8 *a, u8 *b, u8 *c);
extern void func_0204c754(void);
extern s32 func_021058d8(void);
extern s32 func_0200399c(void);
extern void func_02068804(void);
extern void func_021095e0(void);
extern s32 func_02085ea4(void);
extern void func_020023f8(s32 a, s32 b, s32 c);
extern void func_021099bc(void);
extern void func_021095cc(void);
extern u32 func_020687e0(void);
extern void func_0204c54c(void);
extern void func_02007f88(void);

static inline u32 ModeV(void) {
    return data_021554b0 != NULL ? *(u16 *) data_021554b0 : 0xfff;
}

static inline s32 Cond(void) {
    u8 *SS  = data_02156a1c;
    s32 lim = (ModeV() == 0) ? 180 : 60;
    if (((Obj *) SS)->unk_06 < lim) {
        return 0;
    }
    if (func_021058d8() != 0) {
        return 0;
    }
    if (data_021495d8 == NULL) {
        return 0;
    }
    if (func_0200399c() == 0) {
        return 0;
    }
    return 1;
}

static inline s32 Sel(void) {
    if (func_02085ea4() == 0) {
        return 2;
    }
    if (data_02156a20 != NULL) {
        return 2;
    }
    return 1;
}

void func_02109630(void) {
    u8 *G;
    s16 st;
    s32 bVar8;
    s32 iVar7;
    s32 iVar4;

    G = data_02156a1c;
    if ((*(u16 *) G & 1) == 0) {
        goto L51e4;
    }
    if ((s32) data_02146a10 != 1) {
        goto L51e4;
    }
    st = ((Unk1 *) G)->unk_02;
    if (st == 0) {
        goto L5174;
    }
    if (st != 1) {
        goto L51e4;
    }
    if ((u16) (((Unk2 *) data_02149e3c)->unk_02 & 0xcf3) != 0) {
        goto L5120;
    }
    if ((((Unk3 *) data_02149e64)->unk_02 & 1) != 0) {
        goto L5120;
    }
    if (((Unk4 *) data_02155684)->unk_10 == 0) {
        goto L512c;
    }
L5120:
    ((Unk1 *) G)->unk_08 = 0;
    goto L5138;
L512c:
    ((Unk1 *) G)->unk_08 = ((Unk1 *) G)->unk_08 + 1;
L5138:
    if (((Unk5 *) data_02156a1c)->unk_08 < 0x8ca0) {
        goto L51e4;
    }
    if (func_0200275c(2, 0) == 0) {
        ((Unk5 *) data_02156a1c)->unk_02 = 0;
    }
    goto L51e4;
L5174:
    if ((u16) (((Unk2 *) data_02149e3c)->unk_02 & 0xcf3) != 0) {
        goto L51b4;
    }
    if ((((Unk3 *) data_02149e64)->unk_02 & 1) != 0) {
        goto L51b4;
    }
    if (((Unk4 *) data_02155684)->unk_10 == 0) {
        goto L51e4;
    }
L51b4:
    if (func_0200275c(2, 1) != 0) {
        goto L51e4;
    }
    ((Unk5 *) data_02156a1c)->unk_02 = 1;
    ((Unk5 *) data_02156a1c)->unk_08 = 0;
L51e4:
    G  = data_02156a1c;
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
    ((Unk5 *) data_02156a1c)->unk_04 = 1;
    ((Unk5 *) data_02156a1c)->unk_06 = 0;
    func_0200ecb4(0x7f);
    iVar7 = (ModeV() == 0) ? 180 : 60;
    func_02007fe0(iVar7);
    func_02101de4(data_02156a1c + 0xc, data_02149f90 + 0x1c, data_02149f90 + 0x2c);
    if (data_0214a674 == NULL) {
        return;
    }
    func_0204c754();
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
        func_02068804();
        func_021095e0();
        iVar4 = Sel();
        switch (iVar4) {
            case 1:
                func_020023f8(0x1c, 0, 0);
                break;
            case 2:
                func_021099bc();
                break;
        }
        func_021095cc();
        func_020687e0();
        bVar8 = 1;
    }
L53a8:
    if (!bVar8) {
        return;
    }
    ((Unk5 *) data_02156a1c)->unk_04 = 0;
    ((Unk5 *) data_02156a1c)->unk_06 = 0;
    func_0200ecb4(0x80);
    if (data_0214a674 != NULL) {
        func_0204c54c();
    }
    func_02007f88();
}
