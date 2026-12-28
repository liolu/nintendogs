/* compiler: 1.2/base -pragma "opt_propagation off" */
/* func_ov006_02164748_usa from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x20];
    u8 *unk_20;
} Obj;

typedef struct {
    s16 a;
    s16 cnt;
} Ent;
typedef struct {
    s32 w[5];
} T5;

extern u8 *func_020038b8(u8 *a, s32 b);
extern void func_0208ed64(u8 *a);
extern u8 *func_0208c4d8(u8 *a, s32 b, u32 c);
extern s32 func_0200c498(s32 a, s32 b);
extern void func_ov006_02162534(u8 *a, u8 *b, s32 c);
extern void func_ov006_02162e68(u8 *a, u8 *b, s32 c);
extern void func_ov006_02164390(u8 *a, u8 *b, s32 c);
extern void func_ov006_02163618(u8 *a, u8 *b, s32 c, s32 d);
extern void func_ov006_021640ac(u8 *a, u8 *b, s32 c);

u8 *func_ov006_021645a8(u8 *param_1) {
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

    puVar2              = func_020038b8(param_1, 0x158);
    data_ov006_02166020 = puVar2;
    *(u8 **) puVar2     = param_1;
    func_0208ed64(data_ov006_02166020 + 4);
    puVar3                = func_0208c4d8(param_1, data_ov006_02165db0, (u32) data_ov006_02165dcc);
    pg                    = (u32 *) &data_ov006_02166020;
    iVar9                 = 0;
    iVar8                 = 0;
    *(u8 **) (*pg + 0x28) = puVar3;
    do {
        *(T5 *) local_3c = *(T5 *) data_ov006_02165db8;
        iVar5            = 0;
        do {
            *(u32 *) (iVar8 + *pg + iVar5 * 4 + 0x2c) = 0;
            iVar5                                     = (s16) (iVar5 + 1);
        } while (iVar5 < 15);
        iVar6 = 0;
        iVar7 = local_3c[iVar9];
        if (0 < ((Ent *) ((Obj *) data_0214f37c)->unk_20)[iVar7].cnt) {
            do {
                k48                                             = 0x30;
                *(u32 *) (iVar8 + *pg + (u32) iVar6 * 4 + 0x2c) = (u32) func_020038b8(param_1, k48);
                switch (iVar9) {
                    case 0:
                        func_ov006_02162534(*(u8 **) (iVar8 + *pg + iVar6 * 4 + 0x2c), param_1, func_0200c498(iVar7, iVar6));
                        break;
                    case 1:
                        func_ov006_02162e68(*(u8 **) (iVar8 + *pg + iVar6 * 4 + 0x2c), param_1, func_0200c498(iVar7, iVar6));
                        break;
                    case 2:
                        func_ov006_02164390(*(u8 **) (iVar8 + *pg + iVar6 * 4 + 0x2c), param_1, func_0200c498(iVar7, iVar6));
                        break;
                    case 3:
                        func_ov006_02163618(*(u8 **) (iVar8 + *pg + iVar6 * 4 + 0x2c), param_1, func_0200c498(iVar7, iVar6),
                                            iVar6);
                        break;
                    case 4:
                        func_ov006_021640ac(*(u8 **) (iVar8 + *pg + iVar6 * 4 + 0x2c), param_1, func_0200c498(iVar7, iVar6));
                        break;
                }
                iVar6 = (s16) (iVar6 + 1);
            } while (iVar6 < ((Ent *) ((Obj *) data_0214f37c)->unk_20)[iVar7].cnt);
        }
        iVar9 = (s16) (iVar9 + 1);
        iVar8 += 60;
    } while (iVar9 < 5);
    return data_ov006_02166020;
}
