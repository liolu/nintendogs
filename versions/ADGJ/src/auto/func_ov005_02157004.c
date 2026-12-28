/* compiler: 1.2/base */
/* func_ov906_0215c59c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    s32 a;
    s32 b;
    s32 c;
} V3;

extern s32 data_0214a674;
extern s32 data_0214a66c;
extern u32 func_0203f924(u8 *p);
extern void func_02042854(u8 *p);
extern void func_02040934(u8 *p, s32 v);
extern u32 func_ov005_0215bda0(u8 *p);
extern u8 func_02032b7c(u8 *p);
extern u32 func_02047c30(u8 *p, s32 v);
extern void func_0203f798(u8 *p);
extern void func_0203f78c(u8 *p, s32 v);

u32 func_ov005_02157004(u8 *param_1) {
    s32 iVar4;

    u32 uVar7;
    s32 uVar1;
    s16 bVar3;

    iVar4 = func_0203f924(param_1);
    if ((s32) iVar4 != 0) {
        *(V3 *) (param_1 + 948) = *(V3 *) (iVar4 + 8);
        *(V3 *) (620 + param_1) = *(V3 *) (param_1 + 948);
        func_02042854(param_1);
        func_02040934(param_1, 0x392);
    }

    iVar4                  = data_0214a674;
    *(V3 *) (0x74 + iVar4) = *(V3 *) (param_1 + 0x2a0);
    if (*(s16 *) (param_1 + 0xf0) == 9) {
        func_ov005_0215bda0(param_1);
        bVar3 = func_02032b7c(param_1);
        return bVar3;
    }
    if (*(s8 *) (param_1 + 0xa0) == 0) {
        iVar4                  = *(s32 *) (u32) data_0214a674 * 0x10dcd + 1;
        *(s32 *) data_0214a674 = iVar4;
        uVar7                  = (u16) ((u32) (iVar4 * 0x10000) >> 30);
        switch (uVar7) {
            case 0:
                return func_02047c30(param_1, 0x4d9);
            case 1:
                return func_02047c30(param_1, 0x4da);
            case 2:
                return func_02047c30(param_1, 0x4db);
            case 3:
                return func_02047c30(param_1, 0x4dc);
        }
    } else {
        if (*(u16 *) (param_1 + 0xfc) <= 300) {
            return *(u16 *) (param_1 + 0xfc);
        }
        func_0203f798(param_1);
        uVar1                  = *(u16 *) (*(s32 *) ((u8 *) data_0214a66c + 0x20) + 0x2e);
        uVar7                  = *(s32 *) data_0214a674 * 0x10dcd + 1;
        *(s32 *) data_0214a674 = uVar7;
        func_0203f78c(param_1, (s16) ((u16) (((u32) uVar1 * (u16) uVar7) >> 16) + 13));
        iVar4 = func_0203f924(param_1);
        if (0 != iVar4) {
            iVar4                  = *(s32 *) data_0214a674 * 0x10dcd + 1;
            *(s32 *) data_0214a674 = iVar4;
            switch ((u16) ((u32) (iVar4 * 0x10000) >> 30)) {
                case 0:
                    return func_02047c30(param_1, 0x4d5);
                case 1:
                    return func_02047c30(param_1, 0x4d6);
                case 2:
                    return func_02047c30(param_1, 0x4d7);
                case 3:
                    return func_02047c30(param_1, 0x4d8);
            }
        }
        uVar7 = func_ov005_0215bda0(param_1);
    }
    return uVar7;
}
