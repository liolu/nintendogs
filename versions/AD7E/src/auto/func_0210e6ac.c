/* compiler: 1.2/base */
/* func_020fc9a8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
#include "globals.h"


typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
} Unk1;

typedef struct {
    u8 unk_00[0x4864];
    s32 unk_4860;
    u8 unk_4864[0x54];
    s32 unk_48b8;
    s32 unk_48bc;
} Obj;

extern s32 func_020f4764(void *a);
extern void func_02003c80(u32 a);
extern u32 func_02003ab4(void);
extern void func_020e46a0(u32 a);
extern void func_020e4adc(u32 a);
extern void func_020e5890(u32 a);
extern u32 func_020ef1bc(u32 a, u32 b, u32 c);
extern void func_020f4914(void *a, u32 b, u32 c, u32 d, u32 e, u32 f, u32 g, u32 h, u32 i, u32 j, u32 k);
extern void func_020f486c(void *a, u32 b, u32 c);
extern void func_021189f0(u32 a);

void func_0210e6ac(s32 *param_1) {
    s32 iVar4;
    s32 *p4 = param_1 + 0x741;
    u32 bVar1, bVar2;
    u32 bVar3;

    *param_1 = param_1[1];
    switch (*param_1) {
        case 0:
            func_020e5890(1);
            if (((Obj *) data_0215b8b4)->unk_48b8 == 1) {
                param_1[1] = 2;
                return;
            }
            if (((Obj *) data_0215b8b4)->unk_4860 == 0) {
                return;
            }
            bVar2 = data_0214f728[1];
            bVar1 = data_0214f728[0];
            iVar4 = func_020ef1bc(2, bVar1, bVar2);
            if ((((Unk1 *) data_0214f728)->unk_02 & 2) == 0) {
                return;
            }
            if (iVar4 == 0) {
                func_020f4914(param_1 + 3, 2, 0, 1, 0, 1, 0, 0, 0, 10, 0);
                func_020f486c(param_1 + 3, (s16) bVar1, (s16) bVar2);
                param_1[0x12] = 0;
                param_1[1]    = 1;
                func_020e5890(0);
                func_021189f0(0x2a);
                return;
            }
            if (iVar4 != 1) {
                return;
            }
            func_020f4914(param_1 + 3, 2, 1, 1, 0, 1, 0, 0, 0, 10, 10);
            func_020f486c(param_1 + 3, (s16) bVar1, (s16) bVar2);
            param_1[0x12] = 1;
            param_1[1]    = 1;
            func_020e5890(0);
            func_021189f0(0x2a);
            return;
        case 1:
            iVar4 = func_020f4764(param_1 + 3);
            if (iVar4 == 0) {
                return;
            }
            func_02003c80(0x14);
            param_1[1] = 3;
            return;
        case 2:
            if (((Obj *) data_0215b8b4)->unk_48bc != 1) {
                return;
            }
            param_1[0x12] = -1;
            param_1[1]    = 3;
            func_02003c80(0x14);
            return;
        case 3:
            bVar3 = func_02003ab4();
            if (!bVar3) {
                return;
            }
            p4[0] = param_1[0x12];
            iVar4 = *(u32 *) p4;
            if (iVar4 == 0) {
                goto L3a;
            }
            if (iVar4 == 1) {
                goto L3b;
            }
            return;
        L3a:
            func_020e46a0(p4[1]);
            return;
        L3b:
            func_020e4adc(p4[1]);
            return;
        default:
            return;
    }
}
