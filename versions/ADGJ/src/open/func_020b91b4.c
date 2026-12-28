/* compiler: 1.2/base -pragma "opt_propagation off" */
/* func_0212018c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_02149e64[];
extern s16 data_0213d4dc[];
extern u8 *data_021554e8;

s32 func_020f2c50(s32 a, s32 b, s32 c);
s32 func_01ffda04(s32 a);
void func_0200ecb4(s32 a);
void func_020f309c(s32 a, s32 b, s32 c);
void func_020f3278(s32 a, s32 b, s32 c, s32 d);
void func_020e9d68(s32 a);
void func_020e8cd4(s32 a);
void func_0206b734(s32 a);
void func_020e8db0(s32 a);

void func_020b91b4(s32 *param_1) {
    int iVar4;
    s16 *psVar5;

    psVar5 = (s16 *) ((u8 *) param_1 + 0x1ce8);
    switch (param_1[1]) {
        case 0: {
            s32 bVar2;
            u32 bVar1;
            if (*(s32 *) ((u8 *) data_021554e8 + 0x48b8) == 1) {
                u32 bVar1;
                s32 bVar2;
                param_1[1]                         = 3;
                bVar1                              = data_02149e64[1];
                bVar2                              = data_02149e64[0];
                *(u16 *) ((u8 *) param_1 + 0x1c18) = bVar2;
                *(u16 *) ((u8 *) param_1 + 0x1c1a) = bVar1;
                return;
            }
            if (*(s32 *) ((u8 *) data_021554e8 + 0x4860) == 0) {
                return;
            }
            bVar2 = data_02149e64[0];
            bVar1 = data_02149e64[1];
            iVar4 = func_020f2c50(2, (s32) bVar2, bVar1);
            if ((*(u16 *) (data_02149e64 + 2) & 2) == 0) {
                return;
            }
            *psVar5 = -1;
            switch (iVar4) {
                case 0:
                    if (func_01ffda04(0) != 0) {
                        *psVar5 = 0;
                    }
                    break;
                case 1:
                    if (func_01ffda04(1) != 0) {
                        *psVar5 = 1;
                    }
                    break;
                case 2:
                    if (func_01ffda04(2) != 0) {
                        *psVar5 = 2;
                    }
                    break;
            }
            if (*psVar5 < 0) {
                return;
            }
            param_1[0] = 0;
            param_1[1] = 1;
            func_0200ecb4(3);
            func_020f309c(2, 0x12, 1);
            func_020f309c(2, (u16) (*psVar5 + 3), 0);
            func_020f309c(2, (u16) (*psVar5 + 6), 1);
            func_020f3278(2, 0x12, data_0213d4dc[*psVar5], 0);
            func_020f3278(2, (u16) (*psVar5 + 9), 2, 2);
            func_020f3278(2, (u16) (*psVar5 * 2 + 12), 2, 2);
            func_020f3278(2, (u16) (*psVar5 * 2 + 13), 2, 2);
            *(u16 *) ((u8 *) param_1 + 0x1c18) = bVar2;
            *(u16 *) ((u8 *) param_1 + 0x1c1a) = (u16) bVar1;
            func_020e9d68(0);
            return;
        }
        case 1:
            param_1[0] += 1;
            if (10 >= param_1[0]) {
                return;
            }
            param_1[0] = 0;
            param_1[1] = 2;
            func_020f309c(2, 0x12, 0);
            func_020f309c(2, (u16) (*psVar5 + 3), 1);
            func_020f309c(2, (u16) (*psVar5 + 6), 0);
            func_020f3278(2, (u16) (*psVar5 + 9), 0, 0);
            func_020f3278(2, (u16) (*psVar5 * 2 + 12), 0, 0);
            func_020f3278(2, (u16) (*psVar5 * 2 + 13), 0, 0);
            return;
        case 2:
            param_1[0] += 1;
            if (param_1[0] <= 10) {
                return;
            }
            func_020e8cd4(1);
            func_0206b734(*psVar5);
            return;
        case 3:
            if (*(s32 *) ((u8 *) data_021554e8 + 0x48bc) != 1) {
                return;
            }
            func_020e8db0(4);
            break;
    }
}
