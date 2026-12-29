/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base */
/* func_020c20f8 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_02153708;
extern u32 data_02148c38;
extern u8 data_02148cb4[];
extern void func_0210cb7c(void);
extern void func_0210cacc(void);
extern void func_0210ca3c(void);
extern void func_0210c974(void);
extern void func_0210c238(void);
extern void func_0210d15c(u8 *p);
extern void func_0210cb8c(u8 *p);
extern void func_0210ce7c(u8 *p);
extern s32 func_021224c8(s32 v);
extern s32 func_01ffda04(s32 v);
extern s32 func_02033dec(s32 v);
extern s32 func_02111cbc(u32 a, s32 b);
extern void func_0210fe58(u8 *p, s32 a, void *b, void *c, s32 d, void *e, int f, void *g, void *h, void *i);
extern void func_0210fbd4(u8 *p, s32 a, void *b, void *c, s32 d, void *e, int f, void *g, void *h, void *i);
extern void func_02112698(u8 *p, int v);
extern void func_0210c2ac(u8 *p);
extern void func_02112344(u8 *p, void *a, void *b);
extern void func_021122b0(u8 *p, int v);
extern void func_021121c4(u8 *p);

typedef struct {
    u32 w[6];
} S24;

void func_0210c07c(u8 *param_1) {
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
                    func_0210d15c(param_1);
                    break;
                case 1:
                    func_0210cb8c(param_1);
                    break;
                case 2:
                    func_0210ce7c(param_1);
                    break;
            }
            goto L104;
            iVar2 = func_021224c8(-1);
            iVar2 = func_01ffda04(iVar2);
            if (func_02033dec(iVar2) == 0) {
                goto L104;
            }
            goto L150;
            iVar2 = func_02111cbc(*(u16 *) (param_1 + 0xa0), *(s32 *) (param_1 + 0xf8));
            func_0210fbd4(param_1, *(s32 *) (param_1 + 0xf8), param_1 + 0xfc, param_1 + 0x108, iVar2, (void *) func_0210cb7c,
                          0, (void *) func_0210cacc, (void *) func_0210ca3c, (void *) func_0210c974);
        L104:
            iVar2 = func_02111cbc(*(u16 *) (param_1 + 0xa0), *(s32 *) (param_1 + 0xf8));
            func_0210fe58(param_1, *(s32 *) (param_1 + 0xf8), param_1 + 0xfc, param_1 + 0x108, iVar2, (void *) func_0210cb7c,
                          0, (void *) func_0210cacc, (void *) func_0210ca3c, (void *) func_0210c974);
        L150:
            if (*(u16 *) data_02153708 != 1) {
                return;
            }
            *(s32 *) (param_1 + 0xa8) = *(s32 *) (param_1 + 0xa8) + data_02148c38;
            return;
        case 2:
            func_02112698(param_1, 0x7000);
            return;
        case 3:
            func_0210c2ac(param_1);
            return;
        case 4:
            *(S24 *) local_28 = *(S24 *) data_02148cb4;
            func_02112344(param_1, (void *) func_0210c238, local_28);
            return;
        case 5:
            func_021122b0(param_1, 0x1000);
            return;
        case 8:
            func_021121c4(param_1);
            break;
        default:
            break;
    }
}
