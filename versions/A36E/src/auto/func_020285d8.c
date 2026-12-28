/* compiler: 1.2/base */
/* func_02028894 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x1c];
    int unk_1c;
} Unk2;

typedef struct {
    u8 unk_00[0xc];
    int unk_0c;
} Unk1;

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
} Obj;

typedef struct {
    u32 w[3];
} Vec3;

extern u32 data_0214b900;
extern u8 *data_021538bc;
extern u8 *data_021538d8;
extern s16 data_02123800[];

extern int func_020a8150(u32 a, int b);
extern void func_020a8114(u32 a, u32 *b, int c);
extern void func_020a8100(u32 a, u32 *b);
extern void func_02103294(int *p);
extern int func_02067ad4(int a, int b);

void func_020285d8(Obj *param_1, u32 *param_2, u32 *param_3) {
    int iVar3;
    int iVar4;
    s64 lVar1;
    int sVar2;
    int local_20[3];

    iVar3 = func_020a8150(data_0214b900, param_1->unk_88);
    if (iVar3 != -1) {
        func_020a8114(data_0214b900, param_2, param_1->unk_88);
        if (param_3 != NULL) {
            func_020a8100(data_0214b900, param_3);
            return;
        }
        return;
    }
    func_02103294(local_20);
    sVar2      = func_02067ad4(local_20[0], local_20[2]);
    iVar4      = ((Unk1 *) data_021538bc)->unk_0c - 0x2008;
    lVar1      = (s64) iVar4 * (s64) data_02123800[(sVar2 >> 4) * 2] + 0x800;
    param_2[0] = (u32) (lVar1 >> 12);
    param_2[1] = 0;
    lVar1      = (s64) iVar4 * (s64) data_02123800[(sVar2 >> 4) * 2 + 1] + 0x800;
    param_2[2] = (u32) (lVar1 >> 12);
    if (param_3 != NULL) {
        iVar3             = ((Unk2 *) data_021538d8)->unk_1c;
        *(Vec3 *) param_3 = *(Vec3 *) (iVar3 + 0x30);
        return;
    }
}
