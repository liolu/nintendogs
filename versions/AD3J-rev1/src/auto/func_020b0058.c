/* compiler: 1.2/b56 */
/* func_02109764 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_02153740;
extern u8 data_0213c46c[];
extern u8 data_0213c47c[];
extern u8 data_0213c48c[];
extern u8 data_0213c4a0[];
extern u8 data_0213c4b0[];
extern u8 data_0213c4c0[];
extern u8 data_0213c4d0[];
extern u8 data_0213c4d4[];

extern void func_020b50fc(s32 a);
extern void func_0206dfbc(s32 a, void *b, s32 c);
extern s32 func_020b5024(s32 a, void *b);
extern void func_020b93d4(s32 a, s32 b);
extern void func_020b9408(s32 a, s32 b);
extern void func_020b9218(s32 a, s32 b);
extern void func_020b91bc(s32 a, s32 b);
extern void func_020b8b0c(s32 a, s32 b, s32 c);
extern void func_020a8ec4(void);
extern s32 func_020b9184(s32 a);
extern s32 func_020b91a0(s32 a);
extern void func_020a8a64(s32 a, s32 b, s32 c, s32 d, s32 e);
extern s32 func_020a8934(s32 a, s32 b);
extern void func_020a8db4(s32 a, s32 b);
extern void func_020a89a4(s32 a, s32 b, s32 c);
extern void func_020a3c40(s32 a, void *b, void *c, void *d, void *e);
extern void func_020b0d40(void *p);
extern void func_020a3d7c(s32 a, s32 b, s32 c);
extern void func_020af1a4(void);
extern void func_020acfbc(void *p);
extern void func_020ab54c(void *p, s32 v);
extern void func_020afa0c(s32 a);

void func_020b0058(u8 *param_1) {
    int r8v;
    int r7v;
    u8 *r6;
    s32 r5v;
    s32 r4v;
    vu16 t1;
    vu16 t2;
    u16 flag;

    r6 = 0x8b8 + param_1;
    if (*(s32 *) (0xa8 + (*(u8 **) &data_02153740)) == 6) {
        *(s32 *) ((u8 *) ((*(u8 **) &data_02153740) + 0x3000) + 0x4ac) = 0x2000;
    }
    func_020b50fc(9);
    *(s32 *) (param_1 + 0x0)   = 0;
    *(s32 *) (param_1 + 0x8)   = 0;
    *(s32 *) (param_1 + 0x230) = 0;
    *(s32 *) (param_1 + 0x234) = 0;
    *(s32 *) (param_1 + 0x238) = 0;
    *(s32 *) (param_1 + 0x240) = 0;
    *(s32 *) (param_1 + 0x244) = 0;
    *(s32 *) (param_1 + 0x248) = 0;
    *(s32 *) (param_1 + 0x24c) = 0;
    *(s32 *) (param_1 + 0x250) = 0;
    *(s32 *) (0x23c + param_1) = 0;
    t1                         = 0;
    func_0206dfbc(t1, param_1 + 596, 20);
    t2 = 0;
    func_0206dfbc(t2, param_1 + 616, 8);
    flag = 0;
    if (*(s32 *) (0xc + r6) != *(s32 *) (r6 + 0x8)) {
        flag = 1;
    }
    if (0 != flag) {
        func_020b5024(9, data_0213c46c);
        asm { mov r8v, r0 }
        func_020b5024(9, data_0213c47c);
        asm { mov r7v, r0 }
        r5v = func_020b5024(9, data_0213c48c);
        r4v = func_020b5024(9, data_0213c4a0);
        func_020b93d4(2, r8v);
        func_020b9408(2, r7v);
        func_020b9218(2, r5v);
        func_020b91bc(2, r4v);
    }
    func_020b8b0c(2, 3, 0);
    func_020b8b0c(2, 4, 0);
    func_020a8ec4();
    r4v = func_020b9184(2);
    r8v = func_020b91a0(2);
    func_020a8a64(0, r4v, r8v, 4, 0);
    r4v = func_020a8934(0, 4);
    func_020a8db4(r4v, 0);
    func_020a89a4(0, r4v, 14);
    flag = 0;
    if (*(s32 *) (r6 + 0xc) != *(s32 *) (0x8 + r6)) {
        flag = 1;
    }
    if (0 != flag) {
        *(s32 *) ((*(u8 **) &data_02153740) + 0xb4a8) = 1;
        *(s32 *) ((*(u8 **) &data_02153740) + 0xb4ac) = 1;
        func_020a3c40(9, data_0213c4b0, data_0213c4c0, data_0213c4d0, data_0213c4d4);
    }
    r8v = *(s32 *) (param_1 + 8);
    r7v = 0;
    do {
        func_020b8b0c(2, (u16) (r7v + 5), 0);
        r7v += 1;
    } while (2 > r7v);
    switch (r8v) {
        case 1:
            func_020b8b0c(2, 5, 1);
            break;
        case 2:
            func_020b8b0c(2, 6, 1);
            break;
    }
    func_020b0d40(param_1);
    switch (*(s32 *) (r6 + 0x8)) {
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
            func_020a3d7c(2, 2, 4);
            break;
        case 16:
        case 17:
        case 18:
            func_020a3d7c(2, 2, 6);
            break;
        case 19:
            func_020a3d7c(2, 2, 5);
            break;
        case 20:
            func_020af1a4();
            break;
        default:
            break;
    }
    func_020acfbc(param_1 + 12);
    func_020ab54c(param_1, *(s32 *) (r6 + 0x8));
    *(s32 *) (r6 + 0x8) = 0;
    func_020afa0c(0);
}
