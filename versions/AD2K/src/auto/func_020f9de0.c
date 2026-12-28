/* compiler: 1.2/base */
/* func_020e80dc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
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

extern s32 func_02119df4(void *a);
extern void func_02086d44(u32 a);
extern u32 func_02086b78(void);
extern void func_0210895c(u32 a);
extern void func_02108d98(u32 a);
extern void func_02109b4c(u32 a);
extern u32 func_0211486c(u32 a, u32 b, u32 c);
extern void func_02119fa4(void *a, u32 b, u32 c, u32 d, u32 e, u32 f, u32 g, u32 h, u32 i, u32 j, u32 k);
extern void func_02119efc(void *a, u32 b, u32 c);
extern void func_020a2c48(u32 a);

void func_020f9de0(s32 *param_1) {
    s32 iVar4;
    s32 *p4 = param_1 + 0x741;
    u32 bVar1, bVar2;
    u32 bVar3;

    *param_1 = param_1[1];
    switch (*param_1) {
        case 0:
            func_02109b4c(1);
            if (((Obj *) data_0215ec98)->unk_48b8 == 1) {
                param_1[1] = 2;
                return;
            }
            if (((Obj *) data_0215ec98)->unk_4860 == 0) {
                return;
            }
            bVar2 = data_0215ae70[1];
            bVar1 = data_0215ae70[0];
            iVar4 = func_0211486c(2, bVar1, bVar2);
            if ((((Unk1 *) data_0215ae70)->unk_02 & 2) == 0) {
                return;
            }
            if (iVar4 == 0) {
                func_02119fa4(param_1 + 3, 2, 0, 1, 0, 1, 0, 0, 0, 10, 0);
                func_02119efc(param_1 + 3, (s16) bVar1, (s16) bVar2);
                param_1[0x12] = 0;
                param_1[1]    = 1;
                func_02109b4c(0);
                func_020a2c48(0x2a);
                return;
            }
            if (iVar4 != 1) {
                return;
            }
            func_02119fa4(param_1 + 3, 2, 1, 1, 0, 1, 0, 0, 0, 10, 10);
            func_02119efc(param_1 + 3, (s16) bVar1, (s16) bVar2);
            param_1[0x12] = 1;
            param_1[1]    = 1;
            func_02109b4c(0);
            func_020a2c48(0x2a);
            return;
        case 1:
            iVar4 = func_02119df4(param_1 + 3);
            if (iVar4 == 0) {
                return;
            }
            func_02086d44(0x14);
            param_1[1] = 3;
            return;
        case 2:
            if (((Obj *) data_0215ec98)->unk_48bc != 1) {
                return;
            }
            param_1[0x12] = -1;
            param_1[1]    = 3;
            func_02086d44(0x14);
            return;
        case 3:
            bVar3 = func_02086b78();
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
            func_0210895c(p4[1]);
            return;
        L3b:
            func_02108d98(p4[1]);
            return;
        default:
            return;
    }
}
