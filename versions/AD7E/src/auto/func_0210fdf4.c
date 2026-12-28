/* compiler: 1.2/base */
/* func_020fe0e0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
#include "globals.h"


typedef struct {
    u8 unk_00[0x68];
    u16 unk_68;
    u8 unk_6a;
    u8 unk_6b;
} Unk1;

typedef struct {
    u8 unk_00[0x1cac];
    s16 unk_1ca8;
} Obj;

extern s32 func_020b95d8(s32 a);
extern void func_020ef63c(s32 a, s32 b, s32 c);
extern void func_020ef8dc(s32 a, s32 b, s32 c, s32 d);

void func_0210fdf4(s32 *param_1) {
    u8 *pbVar1;
    Unk1 *iVar3;
    s32 iVar6;
    u8 *pbVar5;
    s32 iVar7;

    iVar3  = (Unk1 *) (func_020b95d8(((Obj *) param_1)->unk_1ca8));
    pbVar5 = data_02131078;
    iVar6  = 0;
    do {
        if (param_1[0] != 0 && param_1[0] != 4) {
            func_020ef63c(2, *pbVar5, 1);
            func_020ef8dc(2, *pbVar5, (param_1[5] << 4) >> 16, 0);
        } else {
            func_020ef63c(2, *pbVar5, 0);
        }
        iVar6  = iVar6 + 1;
        pbVar5 = pbVar5 + 1;
    } while (iVar6 < 0x16);
    pbVar1 = data_02131068;
    if (param_1[0] != 0 && param_1[0] != 4) {
        func_020ef63c(2, *pbVar1, 1);
        func_020ef8dc(2, *pbVar1, (param_1[8] << 4) >> 16, 0);
    } else {
        func_020ef63c(2, *pbVar1, 0);
    }
    iVar7 = 0;
    iVar6 = 0;
    {
        u8 *c2 = data_0213106c;
        do {
            u8 u4, u8b;
            func_020ef63c(2, *c2, 0);
            u4 = *(u8 *) (data_02131070 + (u32) iVar6 * 2);
            func_020ef63c(2, u4, 0);
            u8b = ((u8 *) ((u32) data_02131070 + (u32) iVar6 * 2))[1];
            func_020ef63c(2, u8b, 0);
            func_020ef8dc(2, u4, (param_1[5] << 4) >> 16, 0);
            func_020ef8dc(2, u8b, (param_1[5] << 4) >> 16, 0);
            c2    = c2 + 1;
            iVar6 = iVar6 + 1;
        } while (iVar6 < 3);
    }
    pbVar5 = data_0213106c;
    if (param_1[0] == 0) {
        return;
    }
    if (param_1[0] == 4) {
        return;
    }
    {
        u8 *p3 = data_0213106c;
        s32 k3 = 0;
        do {
            if (iVar3->unk_68 != 0xffff) {
                func_020ef63c(2, *p3, 1);
                func_020ef8dc(2, *p3, (param_1[5] << 4) >> 16, 0);
                if (iVar3->unk_6b == 0) {
                    func_020ef63c(2, data_02131070[(u32) iVar7 << 1], 1);
                    func_020ef63c(2, *(data_02131070 + (u32) iVar7 * 2 + 1), 0);
                } else {
                    func_020ef63c(2, data_02131070[(u32) iVar7 << 1], 0);
                    func_020ef63c(2, *(data_02131070 + (u32) iVar7 * 2 + 1), 1);
                }
                p3    = p3 + 1;
                iVar7 = iVar7 + 1;
            }
            k3    = k3 + 1;
            iVar3 = (Unk1 *) ((s32) iVar3 + 0x14);
        } while (k3 < 3);
    }
}
