/* compiler: 1.2/b56 -pragma "opt_lifetimes off" -pragma "opt_propagation off" */
/* func_02109764 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern u8 data_02147b70[];
extern u8 data_02147b80[];
extern u8 data_02147b90[];
extern u8 data_02147ba4[];
extern u8 data_02147bb4[];
extern u8 data_02147bc4[];
extern u8 data_02147bd4[];
extern u8 data_02147bd8[];

typedef struct {
    u8 unk_00[0x8];
    s32 unk_08;
    s32 unk_0c;
} Unk1;

typedef struct {
    s32 unk_00;
    u8 unk_04[0x4];
    s32 unk_08;
    u8 unk_0c[0x224];
    s32 unk_230;
    s32 unk_234;
    s32 unk_238;
    u8 unk_23c[0x4];
    s32 unk_240;
    s32 unk_244;
    s32 unk_248;
    s32 unk_24c;
    s32 unk_250;
} Obj;

extern void func_02118b9c(s32 a);
extern void func_0206cbc4(s32 a, void *b, s32 c);
extern s32 func_02118ac4(s32 a, void *b);
extern void func_0211cef4(s32 a, s32 b);
extern void func_0211cf28(s32 a, s32 b);
extern void func_0211cd34(s32 a, s32 b);
extern void func_0211ccd8(s32 a, s32 b);
extern void func_0211c5fc(s32 a, s32 b, s32 c);
extern void func_0210c15c(void);
extern s32 func_0211cc98(s32 a);
extern s32 func_0211ccb8(s32 a);
extern void func_0210bcfc(s32 a, s32 b, s32 c, s32 d, s32 e);
extern s32 func_0210bbcc(s32 a, s32 b);
extern void func_0210c04c(s32 a, s32 b);
extern void func_0210bc3c(s32 a, s32 b, s32 c);
extern void func_02106e40(s32 a, void *b, void *c, void *d, void *e);
extern void func_0211465c(void *p);
extern void func_02106f84(s32 a, s32 b, s32 c);
extern void func_02112a84(void);
extern void func_021103c8(void *p);
extern void func_0210e958(void *p, s32 v);
extern void func_021132e0(s32 a);

void func_0211393c(Obj *param_1) {
    int r8v;
    int r7v;
    Unk1 *r6;
    s32 r5v;
    s32 r4v;
    vu16 t1;
    vu16 t2;
    u16 flag;

    r6 = (Unk1 *) (0x1c48 + (u8 *) param_1);
    if (*(s32 *) (0xa8 + (*(u8 **) &data_02159f08)) == 6) {
        *(s32 *) ((u8 *) ((*(u8 **) &data_02159f08) + 0x4000) + 0x83c) = 0x2000;
    }
    func_02118b9c(9);
    param_1->unk_00                   = 0;
    param_1->unk_08                   = 0;
    param_1->unk_230                  = 0;
    param_1->unk_234                  = 0;
    param_1->unk_238                  = 0;
    param_1->unk_240                  = 0;
    param_1->unk_244                  = 0;
    param_1->unk_248                  = 0;
    param_1->unk_24c                  = 0;
    param_1->unk_250                  = 0;
    *(s32 *) (0x23c + (u8 *) param_1) = 0;
    t1                                = 0;
    func_0206cbc4(t1, (u8 *) param_1 + 596, 20);
    t2 = 0;
    func_0206cbc4(t2, (u8 *) param_1 + 616, 8);
    flag = 0;
    if (*(s32 *) (0xc + (u8 *) r6) != r6->unk_08) {
        flag = 1;
    }
    if (0 != flag) {
        r8v = func_02118ac4(9, data_02147b70);
        r7v = func_02118ac4(9, data_02147b80);
        r5v = func_02118ac4(9, data_02147b90);
        r4v = func_02118ac4(9, data_02147ba4);
        func_0211cef4(2, r8v);
        func_0211cf28(2, r7v);
        func_0211cd34(2, r5v);
        func_0211ccd8(2, r4v);
    }
    func_0211c5fc(2, 3, 0);
    func_0211c5fc(2, 4, 0);
    func_0210c15c();
    r4v = func_0211cc98(2);
    r8v = func_0211ccb8(2);
    func_0210bcfc(0, r4v, r8v, 4, 0);
    r4v = func_0210bbcc(0, 4);
    func_0210c04c(r4v, 0);
    func_0210bc3c(0, r4v, 14);
    flag = 0;
    if (r6->unk_0c != *(s32 *) (0x8 + (u8 *) r6)) {
        flag = 1;
    }
    if (0 != flag) {
        *(s32 *) ((*(u8 **) &data_02159f08) + 0xc838) = 1;
        *(s32 *) ((*(u8 **) &data_02159f08) + 0xc83c) = 1;
        func_02106e40(9, data_02147bb4, data_02147bc4, data_02147bd4, data_02147bd8);
    }
    r8v = param_1->unk_08;
    r7v = 0;
    do {
        func_0211c5fc(2, (u16) (r7v + 5), 0);
        r7v += 1;
    } while (2 > r7v);
    switch (r8v) {
        case 1:
            func_0211c5fc(2, 5, 1);
            break;
        case 2:
            func_0211c5fc(2, 6, 1);
            break;
    }
    func_0211465c((u8 *) param_1);
    switch (r6->unk_08) {
        case 4:
        case 5:
        case 7:
        case 8:
        case 9:
        case 10:
        case 11:
        case 12:
        case 14:
        case 15:
            func_02106f84(2, 2, 4);
            break;
        case 16:
        case 17:
        case 18:
            func_02106f84(2, 2, 6);
            break;
        case 19:
            func_02106f84(2, 2, 5);
            break;
        case 20:
            func_02112a84();
            break;
        default:
            break;
    }
    func_021103c8((u8 *) param_1 + 12);
    func_0210e958((u8 *) param_1, r6->unk_08);
    r6->unk_08 = 0;
    func_021132e0(0);
}
