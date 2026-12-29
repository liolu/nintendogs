/* compiler: 1.2/b56 */
/* func_02109764 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_021554e8;
extern u8 data_0213e858[];
extern u8 data_0213e868[];
extern u8 data_0213e878[];
extern u8 data_0213e88c[];
extern u8 data_0213e89c[];
extern u8 data_0213e8ac[];
extern u8 data_0213e8bc[];
extern u8 data_0213e8c0[];

extern void func_020ef708(s32 a);
extern void func_0209dbd4(s32 a, void *b, s32 c);
extern s32 func_020ef630(s32 a, void *b);
extern void func_020f3964(s32 a, s32 b);
extern void func_020f3998(s32 a, s32 b);
extern void func_020f37a8(s32 a, s32 b);
extern void func_020f374c(s32 a, s32 b);
extern void func_020f309c(s32 a, s32 b, s32 c);
extern void func_020e38ac(void);
extern s32 func_020f3714(s32 a);
extern s32 func_020f3730(s32 a);
extern void func_020e344c(s32 a, s32 b, s32 c, s32 d, s32 e);
extern s32 func_020e331c(s32 a, s32 b);
extern void func_020e379c(s32 a, s32 b);
extern void func_020e338c(s32 a, s32 b, s32 c);
extern void func_020de60c(s32 a, void *b, void *c, void *d, void *e);
extern void func_020eb380(void *p);
extern void func_020de748(s32 a, s32 b, s32 c);
extern void func_020e9854(void);
extern void func_020e79a4(void *p);
extern void func_020e5f34(void *p, s32 v);
extern void func_020ea04c(s32 a);

void func_020ea698(u8 *param_1) {
    int r8v;
    int r7v;
    u8 *r6;
    s32 r5v;
    s32 r4v;
    vu16 t1;
    vu16 t2;
    u16 flag;

    r6 = 0x8b4 + param_1;
    if (*(s32 *) (0xa8 + (*(u8 **) &data_021554e8)) == 6) {
        *(s32 *) ((u8 *) ((*(u8 **) &data_021554e8) + 0x3000) + 0x4a8) = 0x2000;
    }
    func_020ef708(9);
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
    func_0209dbd4(t1, param_1 + 596, 20);
    t2 = 0;
    func_0209dbd4(t2, param_1 + 616, 8);
    flag = 0;
    if (*(s32 *) (0xc + r6) != *(s32 *) (r6 + 0x8)) {
        flag = 1;
    }
    if (0 != flag) {
        func_020ef630(9, data_0213e858);
        asm { mov r8v, r0 }
        func_020ef630(9, data_0213e868);
        asm { mov r7v, r0 }
        r5v = func_020ef630(9, data_0213e878);
        r4v = func_020ef630(9, data_0213e88c);
        func_020f3964(2, r8v);
        func_020f3998(2, r7v);
        func_020f37a8(2, r5v);
        func_020f374c(2, r4v);
    }
    func_020f309c(2, 3, 0);
    func_020f309c(2, 4, 0);
    func_020e38ac();
    r4v = func_020f3714(2);
    r8v = func_020f3730(2);
    func_020e344c(0, r4v, r8v, 4, 0);
    r4v = func_020e331c(0, 4);
    func_020e379c(r4v, 0);
    func_020e338c(0, r4v, 14);
    flag = 0;
    if (*(s32 *) (r6 + 0xc) != *(s32 *) (0x8 + r6)) {
        flag = 1;
    }
    if (0 != flag) {
        *(s32 *) ((*(u8 **) &data_021554e8) + 0xb3a0) = 1;
        *(s32 *) ((*(u8 **) &data_021554e8) + 0xb3a4) = 1;
        func_020de60c(9, data_0213e89c, data_0213e8ac, data_0213e8bc, data_0213e8c0);
    }
    r8v = *(s32 *) (param_1 + 8);
    r7v = 0;
    do {
        func_020f309c(2, (u16) (r7v + 5), 0);
        r7v += 1;
    } while (2 > r7v);
    switch (r8v) {
        case 1:
            func_020f309c(2, 5, 1);
            break;
        case 2:
            func_020f309c(2, 6, 1);
            break;
    }
    func_020eb380(param_1);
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
            func_020de748(2, 2, 4);
            break;
        case 16:
        case 17:
        case 18:
            func_020de748(2, 2, 6);
            break;
        case 19:
            func_020de748(2, 2, 5);
            break;
        case 20:
            func_020e9854();
            break;
        default:
            break;
    }
    func_020e79a4(param_1 + 12);
    func_020e5f34(param_1, *(s32 *) (r6 + 0x8));
    *(s32 *) (r6 + 0x8) = 0;
    func_020ea04c(0);
}
