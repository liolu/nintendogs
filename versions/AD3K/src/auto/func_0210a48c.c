/* compiler: 1.2/b56 -pragma "opt_lifetimes off" -pragma "opt_propagation off" */
/* func_020f8bc0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern u8 data_0214a184[];
extern u8 data_0214a194[];
extern u8 data_0214a1a4[];
extern u8 data_0214a1b8[];
extern u8 data_0214a1c8[];
extern u8 data_0214a1d8[];
extern u8 data_0214a1e8[];
extern u8 data_0214a1ec[];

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

extern void func_02111298(s32 a);
extern void func_02067fe0(s32 a, void *b, s32 c);
extern s32 func_021111c0(s32 a, void *b);
extern void func_021155b4(s32 a, s32 b);
extern void func_021155e8(s32 a, s32 b);
extern void func_021153f4(s32 a, s32 b);
extern void func_02115398(s32 a, s32 b);
extern void func_02114cec(s32 a, s32 b, s32 c);
extern void func_02102b20(void);
extern s32 func_02115378(s32 a);
extern s32 func_02115358(s32 a);
extern s32 func_02115378(s32 a);
extern void func_021026c0(s32 a, s32 b, s32 c, s32 d, s32 e);
extern s32 func_02102590(s32 a, s32 b);
extern void func_02102a10(s32 a, s32 b);
extern void func_02102600(s32 a, s32 b, s32 c);
extern void func_020fd7e4(s32 a, void *b, void *c, void *d, void *e);
extern void func_0210b1ac(void *p);
extern void func_020fd928(s32 a, s32 b, s32 c);
extern void func_021095d4(void);
extern void func_02106da4(void *p);
extern void func_02105334(void *p, s32 v);
extern void func_02109e30(s32 a);

void func_0210a48c(Obj *param_1) {
    int r8v;
    int r7v;
    Unk1 *r6;
    s32 r5v;
    s32 r4v;
    vu16 t1;
    vu16 t2;
    u16 flag;

    r6 = (Unk1 *) (0x1c48 + (u8 *) param_1);
    if (*(s32 *) (0xa8 + (*(u8 **) &data_0215ec98)) == 6) {
        *(s32 *) ((u8 *) ((*(u8 **) &data_0215ec98) + 0x4000) + 0x840) = 0x2000;
    }
    func_02111298(9);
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
    func_02067fe0(t1, (u8 *) param_1 + 596, 20);
    t2 = 0;
    func_02067fe0(t2, (u8 *) param_1 + 616, 8);
    flag = 0;
    if (*(s32 *) (0xc + (u8 *) r6) != r6->unk_08) {
        flag = 1;
    }
    if (0 != flag) {
        r8v = func_021111c0(9, data_0214a184);
        r7v = func_021111c0(9, data_0214a194);
        r5v = func_021111c0(9, data_0214a1a4);
        r4v = func_021111c0(9, data_0214a1b8);
        func_021155b4(2, r8v);
        func_021155e8(2, r7v);
        func_021153f4(2, r5v);
        func_02115398(2, r4v);
    }
    func_02114cec(2, 3, 0);
    func_02114cec(2, 4, 0);
    func_02102b20();
    r4v = func_02115358(2);
    r8v = func_02115378(2);
    func_021026c0(0, r4v, r8v, 4, 0);
    r4v = func_02102590(0, 4);
    func_02102a10(r4v, 0);
    func_02102600(0, r4v, 14);
    flag = 0;
    if (r6->unk_0c != *(s32 *) (0x8 + (u8 *) r6)) {
        flag = 1;
    }
    if (0 != flag) {
        *(s32 *) ((*(u8 **) &data_0215ec98) + 0xc844) = 1;
        *(s32 *) ((*(u8 **) &data_0215ec98) + 0xc848) = 1;
        func_020fd7e4(9, data_0214a1c8, data_0214a1d8, data_0214a1e8, data_0214a1ec);
    }
    r8v = param_1->unk_08;
    r7v = 0;
    do {
        func_02114cec(2, (u16) (r7v + 5), 0);
        r7v += 1;
    } while (2 > r7v);
    switch (r8v) {
        case 1:
            func_02114cec(2, 5, 1);
            break;
        case 2:
            func_02114cec(2, 6, 1);
            break;
    }
    func_0210b1ac((u8 *) param_1);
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
            func_020fd928(2, 2, 4);
            break;
        case 16:
        case 17:
        case 18:
            func_020fd928(2, 2, 6);
            break;
        case 19:
            func_020fd928(2, 2, 5);
            break;
        case 20:
            func_021095d4();
            break;
        default:
            break;
    }
    func_02106da4((u8 *) param_1 + 12);
    func_02105334((u8 *) param_1, r6->unk_08);
    r6->unk_08 = 0;
    func_02109e30(0);
}
