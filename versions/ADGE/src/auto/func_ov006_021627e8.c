/* compiler: 1.2/base -pragma "opt_propagation off" */
/* func_ov006_02164748 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    s16 a;
    s16 cnt;
} Ent;
typedef struct {
    s32 w[5];
} T5;

extern u8 *data_ov006_02164260;
extern s32 data_ov006_02163ff0;
extern u32 data_ov006_0216400c[];
extern s32 data_ov006_02163ff8[];
extern u8 *data_0214da7c;
extern u8 *func_020038a8(u8 *a, s32 b);
extern void func_020c9f18(u8 *a);
extern u8 *func_020c78f4(u8 *a, s32 b, u32 c);
extern s32 func_0200c488(s32 a, s32 b);
extern void func_ov006_02160774(u8 *a, u8 *b, s32 c);
extern void func_ov006_021610a8(u8 *a, u8 *b, s32 c);
extern void func_ov006_021625d0(u8 *a, u8 *b, s32 c);
extern void func_ov006_02161858(u8 *a, u8 *b, s32 c, s32 d);
extern void func_ov006_021622ec(u8 *a, u8 *b, s32 c);

u8 *func_ov006_021627e8(u8 *param_1) {
    s32 k48;
    s32 iVar9;
    s32 iVar8;
    s32 iVar7;
    s32 iVar6;
    u32 *pg;
    s32 iVar5;
    u8 *puVar2;
    u8 *puVar3;
    s32 local_3c[5];

    puVar2              = func_020038a8(param_1, 0x158);
    data_ov006_02164260 = puVar2;
    *(u8 **) puVar2     = param_1;
    func_020c9f18(data_ov006_02164260 + 4);
    puVar3                = func_020c78f4(param_1, data_ov006_02163ff0, (u32) data_ov006_0216400c);
    pg                    = (u32 *) &data_ov006_02164260;
    iVar9                 = 0;
    iVar8                 = 0;
    *(u8 **) (*pg + 0x28) = puVar3;
    do {
        *(T5 *) local_3c = *(T5 *) data_ov006_02163ff8;
        iVar5            = 0;
        do {
            *(u32 *) (iVar8 + *pg + iVar5 * 4 + 0x2c) = 0;
            iVar5                                     = (s16) (iVar5 + 1);
        } while (iVar5 < 15);
        iVar6 = 0;
        iVar7 = local_3c[iVar9];
        if (0 < ((Ent *) *(u8 **) (data_0214da7c + 0x20))[iVar7].cnt) {
            do {
                k48                                             = 0x30;
                *(u32 *) (iVar8 + *pg + (u32) iVar6 * 4 + 0x2c) = (u32) func_020038a8(param_1, k48);
                switch (iVar9) {
                    case 0:
                        func_ov006_02160774(*(u8 **) (iVar8 + *pg + iVar6 * 4 + 0x2c), param_1, func_0200c488(iVar7, iVar6));
                        break;
                    case 1:
                        func_ov006_021610a8(*(u8 **) (iVar8 + *pg + iVar6 * 4 + 0x2c), param_1, func_0200c488(iVar7, iVar6));
                        break;
                    case 2:
                        func_ov006_021625d0(*(u8 **) (iVar8 + *pg + iVar6 * 4 + 0x2c), param_1, func_0200c488(iVar7, iVar6));
                        break;
                    case 3:
                        func_ov006_02161858(*(u8 **) (iVar8 + *pg + iVar6 * 4 + 0x2c), param_1, func_0200c488(iVar7, iVar6),
                                            iVar6);
                        break;
                    case 4:
                        func_ov006_021622ec(*(u8 **) (iVar8 + *pg + iVar6 * 4 + 0x2c), param_1, func_0200c488(iVar7, iVar6));
                        break;
                }
                iVar6 = (s16) (iVar6 + 1);
            } while (iVar6 < ((Ent *) *(u8 **) (data_0214da7c + 0x20))[iVar7].cnt);
        }
        iVar9 = (s16) (iVar9 + 1);
        iVar8 += 60;
    } while (iVar9 < 5);
    return data_ov006_02164260;
}
