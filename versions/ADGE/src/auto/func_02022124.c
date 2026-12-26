/* compiler: 1.2/base -pragma "avoid_byte strb" -pragma "opt_common_subs off" */
/* func_02022134 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 *data_0214da84;
extern s32 *data_0215a02c;
extern u32 data_02138498[];
extern u32 data_02138474[];
extern u32 data_0213848c[];
extern u32 data_02138468[];
extern u32 data_02138480[];
extern u32 data_0213845c[];
extern u8 data_02139a44[];
extern u16 data_02139a54[];

extern void func_02022a80(void);
extern void func_02081208(s32 a, u32 b, u32 c);
extern void func_0208ff8c(u32 a);
extern void func_0202285c(u8 *a, s32 *b, s32 *c);
extern s32 *func_0208129c(s32 a, s32 b, s32 *c);
extern s32 *func_020a5fcc(void);
extern s32 func_02067ca0(s32 a, s32 b);

void func_02022124(u8 *param_1, u32 param_2, u32 param_3, u32 param_4, u32 param_5)
{
    s32 *piVar2;
    s32 iVar3, iVar5, iVar6;
    s32 i;
    u8 *pbVar4;
    u8 *pG;
    u8 t0, t1, t2;
    u16 h0, h1, h2;
    s16 asStack_48[3];
    u8 abStack_42[6];
    s32 aiStack_3c[6];

    if (*(s8 *)((u8 *)data_0214da84 + 12) == 2) {
        return;
    }
    func_02022a80();
    switch (param_3) {
    case 0:
        iVar5 = data_0215a02c != 0 ? *data_0215a02c : 0;
        func_02081208(iVar5, 108, data_02138498[*(s8 *)(param_1 + 136)]);
        iVar5 = data_0215a02c != 0 ? *data_0215a02c : 0;
        func_02081208(iVar5, 109, data_02138474[*(s8 *)(param_1 + 136)]);
        break;
    case 1:
        iVar5 = data_0215a02c != 0 ? *data_0215a02c : 0;
        func_02081208(iVar5, 108, data_0213848c[*(s8 *)(param_1 + 136)]);
        iVar5 = data_0215a02c != 0 ? *data_0215a02c : 0;
        func_02081208(iVar5, 109, data_02138468[*(s8 *)(param_1 + 136)]);
        break;
    case 2:
        iVar5 = data_0215a02c != 0 ? *data_0215a02c : 0;
        func_02081208(iVar5, 108, data_02138480[*(s8 *)(param_1 + 136)]);
        iVar5 = data_0215a02c != 0 ? *data_0215a02c : 0;
        func_02081208(iVar5, 109, data_0213845c[*(s8 *)(param_1 + 136)]);
        break;
    }
    func_0208ff8c(0x42);
    if (param_5 == 0) {
        return;
    }
    t0 = data_02139a44[0];
    h0 = *(u16 *)data_02139a54;
    t1 = data_02139a44[1];
    t2 = data_02139a44[2];
    abStack_42[0] = t0;
    h1 = *(u16 *)(data_02139a54 + 1);
    h2 = *(u16 *)(data_02139a54 + 2);
    abStack_42[1] = t1;
    abStack_42[2] = t2;
    asStack_48[0] = h0;
    asStack_48[1] = h1;
    asStack_48[2] = h2;
    func_0202285c(param_1, aiStack_3c, aiStack_3c + 3);
    pbVar4 = abStack_42;
    i = 0;
    do {
        pG = (u8 *)data_0214da84;
        iVar3 = data_0215a02c != 0 ? *data_0215a02c : 0;
        piVar2 = func_0208129c(iVar3, asStack_48[i], (s32 *)((u8 *)aiStack_3c + (u32)*pbVar4 * 12));
        *(s32 **)(pG + i * 4 + 0x73e0) = piVar2;
        if (*(s32 *)((u8 *)data_0214da84 + i * 4 + 0x73e0) != 0) {
            iVar3 = (s32)func_020a5fcc();
            iVar6 = (s32)func_020a5fcc();
            iVar3 = func_02067ca0(*(s16 *)(iVar3 + 0x6c), *(s16 *)(iVar6 + 0x6e));
            *(s32 *)(*(s32 *)((u8 *)data_0214da84 + i * 4 + 0x73e0) + 0x54) = (s16)(s32)(((s64)iVar3 * 0x1c00 + 0x800) >> 12);
        }
        i = (s16)(i + 1);
        pbVar4 = pbVar4 + 1;
    } while (i < 3);
    *((u8 *)data_0214da84 + 12) = 2;
    *(u16 *)((u8 *)data_0214da84 + 0x2a) = 200;
    *((u8 *)data_0214da84 + 10) = (u8)param_2;
    *(u16 *)((u8 *)data_0214da84 + 0x20) = param_4;
}
