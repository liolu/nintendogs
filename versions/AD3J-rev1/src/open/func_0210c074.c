/* compiler: 1.2/base */
/* func_020c20f4 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_02153708;
extern u32 data_02148c38;
extern u8 data_02148cb4[];
extern void func_0210cb74(void);
extern void func_0210cac4(void);
extern void func_0210ca34(void);
extern void func_0210c96c(void);
extern void func_0210c230(void);
extern void func_0210d154(u8 *p);
extern void func_0210cb84(u8 *p);
extern void func_0210ce74(u8 *p);
extern s32 func_021224c0(s32 v);
extern s32 func_01ffda04(s32 v);
extern s32 func_02033dec(s32 v);
extern s32 func_02111cb4(u32 a, s32 b);
extern void func_0210fe50(u8 *p, s32 a, void *b, void *c, s32 d, void *e, int f, void *g, void *h, void *i);
extern void func_0210fbcc(u8 *p, s32 a, void *b, void *c, s32 d, void *e, int f, void *g, void *h, void *i);
extern void func_02112690(u8 *p, int v);
extern void func_0210c2a4(u8 *p);
extern void func_0211233c(u8 *p, void *a, void *b);
extern void func_021122a8(u8 *p, int v);
extern void func_021121bc(u8 *p);

typedef struct {
    u32 w[6];
} S24;

void func_0210c074(u8 *param_1) {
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
                    func_0210d154(param_1);
                    break;
                case 1:
                    func_0210cb84(param_1);
                    break;
                case 2:
                    func_0210ce74(param_1);
                    break;
            }
            goto L104;
            iVar2 = func_021224c0(-1);
            iVar2 = func_01ffda04(iVar2);
            if (func_02033dec(iVar2) == 0) {
                goto L104;
            }
            goto L150;
            iVar2 = func_02111cb4(*(u16 *) (param_1 + 0xa0), *(s32 *) (param_1 + 0xf8));
            func_0210fbcc(param_1, *(s32 *) (param_1 + 0xf8), param_1 + 0xfc, param_1 + 0x108, iVar2, (void *) func_0210cb74,
                          0, (void *) func_0210cac4, (void *) func_0210ca34, (void *) func_0210c96c);
        L104:
            iVar2 = func_02111cb4(*(u16 *) (param_1 + 0xa0), *(s32 *) (param_1 + 0xf8));
            func_0210fe50(param_1, *(s32 *) (param_1 + 0xf8), param_1 + 0xfc, param_1 + 0x108, iVar2, (void *) func_0210cb74,
                          0, (void *) func_0210cac4, (void *) func_0210ca34, (void *) func_0210c96c);
        L150:
            if (*(u16 *) data_02153708 != 1) {
                return;
            }
            *(s32 *) (param_1 + 0xa8) = *(s32 *) (param_1 + 0xa8) + data_02148c38;
            return;
        case 2:
            func_02112690(param_1, 0x7000);
            return;
        case 3:
            func_0210c2a4(param_1);
            return;
        case 4:
            *(S24 *) local_28 = *(S24 *) data_02148cb4;
            func_0211233c(param_1, (void *) func_0210c230, local_28);
            return;
        case 5:
            func_021122a8(param_1, 0x1000);
            return;
        case 8:
            func_021121bc(param_1);
            break;
        default:
            break;
    }
}
