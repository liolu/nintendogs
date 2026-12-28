/* compiler: 1.2/base */
/* func_020c20f4 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_021554b0;
extern u32 data_0213a5b4;
extern u8 data_0213a630[];
extern void func_02072314(void);
extern void func_02072264(void);
extern void func_020721d4(void);
extern void func_0207210c(void);
extern void func_020719d0(void);
extern void func_020728f4(u8 *p);
extern void func_02072324(u8 *p);
extern void func_02072614(u8 *p);
extern s32 func_02087f20(s32 v);
extern s32 func_01ffda04(s32 v);
extern s32 func_0203d764(s32 v);
extern s32 func_02077454(u32 a, s32 b);
extern void func_020755f0(u8 *p, s32 a, void *b, void *c, s32 d, void *e, int f, void *g, void *h, void *i);
extern void func_0207536c(u8 *p, s32 a, void *b, void *c, s32 d, void *e, int f, void *g, void *h, void *i);
extern void func_02077e30(u8 *p, int v);
extern void func_02071a44(u8 *p);
extern void func_02077adc(u8 *p, void *a, void *b);
extern void func_02077a48(u8 *p, int v);
extern void func_0207795c(u8 *p);

typedef struct {
    u32 w[6];
} S24;

void func_02071814(u8 *param_1) {
    s16 sVar1;
    s32 iVar2;
    u32 local_28[6];

    switch (*(s16 *) (param_1 + 0x90)) {
        case 1:
            if (*(s32 *) (param_1 + 0xb4) > 0x1000) {
                *(s32 *) (param_1 + 0xb4) = 0x1000;
            }
            sVar1 = *(s16 *) (*(u8 **) (param_1 + 0x214) + 8);
            switch (sVar1) {
                case 0:
                    func_020728f4(param_1);
                    break;
                case 1:
                    func_02072324(param_1);
                    break;
                case 2:
                    func_02072614(param_1);
                    break;
            }
            iVar2 = func_02087f20(-1);
            iVar2 = func_01ffda04(iVar2);
            if (iVar2 == 0) {
                goto L104;
            }
            if (func_0203d764(iVar2) == 0) {
                goto L104;
            }
            iVar2 = func_02077454(*(u16 *) (param_1 + 0xa0), *(s32 *) (param_1 + 0xf8));
            func_0207536c(param_1, *(s32 *) (param_1 + 0xf8), param_1 + 0xfc, param_1 + 0x108, iVar2, (void *) func_02072314,
                          0, (void *) func_02072264, (void *) func_020721d4, (void *) func_0207210c);
            goto L150;
        L104:
            iVar2 = func_02077454(*(u16 *) (param_1 + 0xa0), *(s32 *) (param_1 + 0xf8));
            func_020755f0(param_1, *(s32 *) (param_1 + 0xf8), param_1 + 0xfc, param_1 + 0x108, iVar2, (void *) func_02072314,
                          0, (void *) func_02072264, (void *) func_020721d4, (void *) func_0207210c);
        L150:
            if (*(u16 *) data_021554b0 != 1) {
                return;
            }
            *(s32 *) (param_1 + 0xa8) = *(s32 *) (param_1 + 0xa8) + data_0213a5b4;
            return;
        case 2:
            func_02077e30(param_1, 0x7000);
            return;
        case 3:
            func_02071a44(param_1);
            return;
        case 4:
            *(S24 *) local_28 = *(S24 *) data_0213a630;
            func_02077adc(param_1, (void *) func_020719d0, local_28);
            return;
        case 5:
            func_02077a48(param_1, 0x1000);
            return;
        case 8:
            func_0207795c(param_1);
            break;
        default:
            break;
    }
}
