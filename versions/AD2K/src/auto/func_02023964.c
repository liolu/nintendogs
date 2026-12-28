/* compiler: 1.2/base */
/* func_02023c20 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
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

extern u32 data_02151e80;
extern u8 *data_0215ca38;
extern u8 *data_0215ca54;
extern s16 data_02128a8c[];

extern int func_020ac07c(u32 a, int b);
extern void func_020ac040(u32 a, u32 *b, int c);
extern void func_020ac02c(u32 a, u32 *b);
extern void func_020bd0ec(int *p);
extern int func_0206389c(int a, int b);

void func_02023964(Obj *param_1, u32 *param_2, u32 *param_3) {
    int iVar3;
    int iVar4;
    s64 lVar1;
    int sVar2;
    int local_20[3];

    iVar3 = func_020ac07c(data_02151e80, param_1->unk_88);
    if (iVar3 != -1) {
        func_020ac040(data_02151e80, param_2, param_1->unk_88);
        if (param_3 != NULL) {
            func_020ac02c(data_02151e80, param_3);
            return;
        }
        return;
    }
    func_020bd0ec(local_20);
    sVar2      = func_0206389c(local_20[0], local_20[2]);
    iVar4      = ((Unk1 *) data_0215ca38)->unk_0c - 0x2008;
    lVar1      = (s64) iVar4 * (s64) data_02128a8c[(sVar2 >> 4) * 2] + 0x800;
    param_2[0] = (u32) (lVar1 >> 12);
    param_2[1] = 0;
    lVar1      = (s64) iVar4 * (s64) data_02128a8c[(sVar2 >> 4) * 2 + 1] + 0x800;
    param_2[2] = (u32) (lVar1 >> 12);
    if (param_3 != NULL) {
        iVar3             = ((Unk2 *) data_0215ca54)->unk_1c;
        *(Vec3 *) param_3 = *(Vec3 *) (iVar3 + 0x30);
        return;
    }
}
