/* compiler: 1.2/b56 -pragma "opt_lifetimes off" -pragma "opt_propagation off" */
/* func_02109764 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern u8 data_02144ab8[];
extern u8 data_02144ac8[];
extern u8 data_02144ad8[];
extern u8 data_02144aec[];
extern u8 data_02144afc[];
extern u8 data_02144b0c[];
extern u8 data_02144b1c[];
extern u8 data_02144b20[];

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

extern void func_020e7f9c(s32 a);
extern void func_0206cbc4(s32 a, void *b, s32 c);
extern s32 func_020e7ec4(s32 a, void *b);
extern void func_020ec2f4(s32 a, s32 b);
extern void func_020ec328(s32 a, s32 b);
extern void func_020ec134(s32 a, s32 b);
extern void func_020ec0d8(s32 a, s32 b);
extern void func_020eb9fc(s32 a, s32 b, s32 c);
extern void func_020db55c(void);
extern s32 func_020ec098(s32 a);
extern s32 func_020ec0b8(s32 a);
extern void func_020db0fc(s32 a, s32 b, s32 c, s32 d, s32 e);
extern s32 func_020dafcc(s32 a, s32 b);
extern void func_020db44c(s32 a, s32 b);
extern void func_020db03c(s32 a, s32 b, s32 c);
extern void func_020d6240(s32 a, void *b, void *c, void *d, void *e);
extern void func_020e3a5c(void *p);
extern void func_020d6384(s32 a, s32 b, s32 c);
extern void func_020e1e84(void);
extern void func_020df7c8(void *p);
extern void func_020ddd58(void *p, s32 v);
extern void func_020e26e0(s32 a);

void func_020e2d3c(Obj *param_1) {
    int r8v;
    int r7v;
    Unk1 *r6;
    s32 r5v;
    s32 r4v;
    vu16 t1;
    vu16 t2;
    u16 flag;

    r6 = (Unk1 *) (0x1c48 + (u8 *) param_1);
    if (*(s32 *) (0xa8 + (*(u8 **) &data_02159e70)) == 6) {
        *(s32 *) ((u8 *) ((*(u8 **) &data_02159e70) + 0x4000) + 0x83c) = 0x2000;
    }
    func_020e7f9c(9);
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
        r8v = func_020e7ec4(9, data_02144ab8);
        r7v = func_020e7ec4(9, data_02144ac8);
        r5v = func_020e7ec4(9, data_02144ad8);
        r4v = func_020e7ec4(9, data_02144aec);
        func_020ec2f4(2, r8v);
        func_020ec328(2, r7v);
        func_020ec134(2, r5v);
        func_020ec0d8(2, r4v);
    }
    func_020eb9fc(2, 3, 0);
    func_020eb9fc(2, 4, 0);
    func_020db55c();
    r4v = func_020ec098(2);
    r8v = func_020ec0b8(2);
    func_020db0fc(0, r4v, r8v, 4, 0);
    r4v = func_020dafcc(0, 4);
    func_020db44c(r4v, 0);
    func_020db03c(0, r4v, 14);
    flag = 0;
    if (r6->unk_0c != *(s32 *) (0x8 + (u8 *) r6)) {
        flag = 1;
    }
    if (0 != flag) {
        *(s32 *) ((*(u8 **) &data_02159e70) + 0xc838) = 1;
        *(s32 *) ((*(u8 **) &data_02159e70) + 0xc83c) = 1;
        func_020d6240(9, data_02144afc, data_02144b0c, data_02144b1c, data_02144b20);
    }
    r8v = param_1->unk_08;
    r7v = 0;
    do {
        func_020eb9fc(2, (u16) (r7v + 5), 0);
        r7v += 1;
    } while (2 > r7v);
    switch (r8v) {
        case 1:
            func_020eb9fc(2, 5, 1);
            break;
        case 2:
            func_020eb9fc(2, 6, 1);
            break;
    }
    func_020e3a5c((u8 *) param_1);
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
            func_020d6384(2, 2, 4);
            break;
        case 16:
        case 17:
        case 18:
            func_020d6384(2, 2, 6);
            break;
        case 19:
            func_020d6384(2, 2, 5);
            break;
        case 20:
            func_020e1e84();
            break;
        default:
            break;
    }
    func_020df7c8((u8 *) param_1 + 12);
    func_020ddd58((u8 *) param_1, r6->unk_08);
    r6->unk_08 = 0;
    func_020e26e0(0);
}
