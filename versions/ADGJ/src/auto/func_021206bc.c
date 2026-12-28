/* compiler: 1.2/base */
/* func_020f8d38 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_021554e8;

extern s32 func_020f8128(void *a);
extern void func_02003b9c(u32 a);
extern u32 func_020039d0(void);
extern void func_020e8c6c(u32 a);
extern void func_020e9060(u32 a);
extern void func_020e9d68(u32 a);
extern u32 func_020f2c50(u32 a, u32 b, u32 c);
extern void func_020f82d8(void *a, u32 b, u32 c, u32 d, u32 e, u32 f, u32 g, u32 h, u32 i, u32 j, u32 k);
extern void func_020f8230(void *a, u32 b, u32 c);
extern void func_0200ecb4(u32 a);

void func_021206bc(s32 *param_1) {
    s32 iVar4;
    s32 *p4 = param_1 + 0x740;
    u32 bVar1, bVar2;
    u32 bVar3;

    *param_1 = param_1[1];
    switch (*param_1) {
        case 0:
            func_020e9d68(1);
            if (*(s32 *) (data_021554e8 + 0x48b8) == 1) {
                param_1[1] = 2;
                return;
            }
            if (*(s32 *) (data_021554e8 + 0x4860) == 0) {
                return;
            }
            bVar2 = data_021554e8[1];
            bVar1 = data_021554e8[0];
            iVar4 = func_020f2c50(2, bVar1, bVar2);
            if ((*(u16 *) (data_021554e8 + 2) & 2) == 0) {
                return;
            }
            if (iVar4 == 0) {
                func_020f82d8(param_1 + 3, 2, 0, 1, 0, 1, 0, 0, 0, 10, 0);
                func_020f8230(param_1 + 3, (s16) bVar1, (s16) bVar2);
                param_1[0x12] = 0;
                param_1[1]    = 1;
                func_020e9d68(0);
                func_0200ecb4(0x2a);
                return;
            }
            if (iVar4 != 1) {
                return;
            }
            func_020f82d8(param_1 + 3, 2, 1, 1, 0, 1, 0, 0, 0, 10, 10);
            func_020f8230(param_1 + 3, (s16) bVar1, (s16) bVar2);
            param_1[0x12] = 1;
            param_1[1]    = 1;
            func_020e9d68(0);
            func_0200ecb4(0x2a);
            return;
        case 1:
            iVar4 = func_020f8128(param_1 + 3);
            if (iVar4 == 0) {
                return;
            }
            func_02003b9c(0x14);
            param_1[1] = 3;
            return;
        case 2:
            if (*(s32 *) (data_021554e8 + 0x48bc) != 1) {
                return;
            }
            param_1[0x12] = -1;
            param_1[1]    = 3;
            func_02003b9c(0x14);
            return;
        case 3:
            bVar3 = func_020039d0();
            if (!bVar3) {
                return;
            }
            p4[0] = param_1[0x12];
            iVar4 = *(vu32 *) p4;
            if (iVar4 == 0) {
                goto L3a;
            }
            if (iVar4 == 1) {
                goto L3b;
            }
            return;
        L3a:
            func_020e8c6c(p4[1]);
            return;
        L3b:
            func_020e9060(p4[1]);
            return;
        default:
            return;
    }
}
