/* compiler: 1.2/base */
/* func_020a8954 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x2330];
    int unk_232c;
} Unk2;

typedef struct {
    u8 unk_00[0x4];
    u16 unk_04;
    u8 unk_06[0x14];
    u16 unk_1a;
    u16 unk_1c;
} Unk1;

typedef struct {
    u8 unk_00[0x2];
    s16 unk_02;
    u8 unk_04[0x2];
    u16 unk_06;
    u8 unk_08[0x4];
    u16 unk_0c;
} Obj;

typedef struct {
    u8 unk_00[0x954];
    s16 a[3];
    s16 b[3];
} P1;

extern s32 func_021020ac(int a, int b);
extern u32 func_020fd9b0(int a, int b, int c, int d);
extern void func_02101f44(int a, int b, int c, int d, u32 e);
extern void func_02101dd8(int a, int b, int c, int d, u16 *e, int f);

void func_02113344(P1 *param_1, Unk1 *param_2, Obj *param_3) {
    u16 *puVar3;
    int iVar5;
    int iVar4       = 0;
    int nn          = param_3->unk_0c;
    u16 local_28[4] = {0, 0, 0, 0};
    s32 xx;

    xx    = param_3->unk_02;
    iVar5 = 0;
    do {
        iVar4 = iVar4 + (xx == param_1->a[iVar5]);
        iVar4 = iVar4 + (xx == param_1->b[iVar5]);
        iVar5 = iVar5 + 1;
    } while (iVar5 < 3);
    iVar4 = nn - iVar4;
    func_021020ac(0, param_2->unk_04);
    puVar3 = (u16 *) func_020fd9b0(2, 0, param_3->unk_06, 0);
    func_02101f44(0, ((Unk2 *) data_0215ec98)->unk_232c, param_2->unk_04, param_2->unk_1c, (u32) puVar3);
    local_28[0] = 0x78;
    local_28[1] = (u16) ((iVar4 / 10) % 10 + 0x30);
    local_28[2] = (u16) (iVar4 % 10 + 0x30);
    local_28[3] = 0;
    func_02101dd8(0, ((Unk2 *) data_0215ec98)->unk_232c, param_2->unk_04, param_2->unk_1a, local_28, 7);
}
