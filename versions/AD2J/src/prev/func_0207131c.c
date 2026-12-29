/* compiler: 1.2/base */
/* func_020c1bfc from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern u8 data_021554c8[];
extern u8 data_027c0c64[];
extern void func_0204dfbc(s32 a);
extern void func_0206cf88(u8 *p);
extern void func_0206daf4(u8 *p, u32 *q);
extern void func_020ff2a8(u8 *p, s32 a);
extern void func_020ff2e4(u8 *p, s32 a);
extern void func_020ff294(u8 *p, s32 a);
extern u32 func_01ffda04(s32 a);
extern void func_0203293c(u32 a, s32 b, s32 c);

typedef struct {
    s32 a;
    s32 b;
    s32 c;
} Tri;

void func_0207131c(u8 *param_1) {
    u8 *A;
    u8 *B;
    Tri t;
    u32 *piVar5;
    u8 *q;
    u8 *q2;
    s32 *w;
    s32 v;
    s32 i;
    u32 uVar2;

    func_0204dfbc((s16) * (s16 *) (param_1 + 0x9c));
    piVar5                    = *(u32 **) (param_1 + 0x214);
    A                         = *(u8 **) data_021554c8;
    B                         = *(u8 **) (A + 0x1c);
    t                         = *(Tri *) (B + 0x30);
    *(s32 *) (param_1 + 0xbc) = t.a / 2;
    *(s32 *) (param_1 + 0xc0) = -410;
    *(s32 *) (param_1 + 0xc4) = t.c / 2;
    func_0206cf88(param_1);
    func_0206daf4(param_1, (u32 *) (param_1 + 200));
    q2                   = *(u8 **) piVar5;
    *(u16 *) (q2 + 0x20) = *(u16 *) (q2 + 0x20) & ~1;
    q                    = *(u8 **) piVar5;
    v                    = (s32) piVar5[3];
    w                    = (s32 *) (q + 0x24);
    w[0]                 = v;
    w[1]                 = v;
    w[2]                 = v;
    q                    = *(u8 **) piVar5;
    *(u32 *) (q + 0x28)  = 0;
    if (*(u8 **) piVar5 != NULL) {
        func_020ff2a8(*(u8 **) piVar5, (u16) (data_027c0c64[0] | (data_027c0c64[1] << 5) | (data_027c0c64[2] << 10)));
    }
    func_020ff2e4(*(u8 **) piVar5, 0x7fff);
    func_020ff294(*(u8 **) piVar5, 3);
    i = 0;
    do {
        uVar2 = func_01ffda04(i);
        if (uVar2 != 0) {
            func_0203293c(uVar2, 75, 1);
        }
        i = (s16) (i + 1);
    } while (i < 3);
}
