/* compiler: 1.2/base */
/* func_ov019_0215fc00 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x2c];
    s16 unk_2c;
    u8 unk_2e[0x1a];
    u32 unk_48;
    u32 unk_4c;
    u32 unk_50;
    u32 unk_54;
    u32 unk_58;
    u32 unk_5c;
    u32 unk_60;
    u32 unk_64;
    u32 unk_68;
    u8 unk_6c[0x40];
    int *unk_ac;
} Obj;

typedef struct {
    u32 w[3];
} Vec3;

extern int func_ov019_0215cb08(int a);
extern int func_ov019_0215c900(int a);
extern void func_ov019_0215c8e8(int a, int *b);
extern void func_ov019_0215c970(int a, int *b);
extern void func_02068624(int *a, int *b, int *c);
extern int func_02068420(int *a);
extern void func_01ff832c(u32 a, int *b, int *c, u32 *d);
extern void func_020684f4(u32 *a, u32 *b, u32 *c);
extern void func_01ff89d0(u32 *a);
extern void func_ov019_0215de4c(u32 *a, u32 *b, u32 *c, int d);

void func_ov019_0215dca0(Obj *param_1) {
    int iVar1;
    int iVar2;
    int *piVar3;
    Vec3 *puVar4;
    int iStack_48[3];
    u32 uStack[9];
    int aiStack_18[3];

    iVar1 = func_ov019_0215cb08(param_1->unk_2c);
    if (iVar1 == 0) {
        return;
    }
    iVar2 = func_ov019_0215c900(iVar1);
    if (iVar2 == 0) {
        return;
    }
    piVar3              = param_1->unk_ac;
    *(Vec3 *) iStack_48 = *(Vec3 *) piVar3;
    func_ov019_0215c8e8(iVar1, param_1->unk_ac);
    {
        u32 t2    = param_1->unk_50;
        u32 t1    = param_1->unk_4c;
        u32 t0    = param_1->unk_48;
        uStack[0] = t0;
        uStack[1] = t1;
        uStack[2] = t2;
    }
    {
        u32 t5    = param_1->unk_5c;
        u32 t4    = param_1->unk_58;
        u32 t3    = param_1->unk_54;
        uStack[3] = t3;
        uStack[4] = t4;
        uStack[5] = t5;
    }
    {
        u32 t8    = param_1->unk_68;
        u32 t7    = param_1->unk_64;
        u32 t6    = param_1->unk_60;
        uStack[6] = t6;
        uStack[7] = t7;
        uStack[8] = t8;
    }
    func_ov019_0215c970(iVar1, aiStack_18);
    func_02068624(param_1->unk_ac, aiStack_18, aiStack_18);
    func_02068624(iStack_48, param_1->unk_ac, iStack_48);
    iVar1 = func_02068420(iStack_48);
    if (iVar1 > 0x148) {
        func_01ff832c(0xfffcdf38, iStack_48, aiStack_18, &uStack[3]);
        func_020684f4(&uStack[3], &uStack[6], &uStack[0]);
        func_020684f4(&uStack[0], &uStack[3], &uStack[6]);
        func_01ff89d0(&uStack[0]);
        func_01ff89d0(&uStack[3]);
        func_01ff89d0(&uStack[6]);
        piVar3 = param_1->unk_ac;
        {
            u32 *pq = (u32 *) ((u8 *) piVar3 + 0xc);
            pq[0]   = uStack[0];
            pq[1]   = uStack[1];
            pq[2]   = uStack[2];
            pq[3]   = uStack[3];
            pq[4]   = uStack[4];
            pq[5]   = uStack[5];
            pq[6]   = uStack[6];
            pq[7]   = uStack[7];
            pq[8]   = uStack[8];
        }
    }
    func_ov019_0215de4c((u32 *) ((u8 *) param_1 + 0x48), (u32 *) ((u8 *) param_1->unk_ac + 0xc),
                        (u32 *) ((u8 *) param_1 + 0x48), 0x100);
    puVar4                            = (Vec3 *) param_1->unk_ac;
    *(Vec3 *) ((u8 *) param_1 + 0x3c) = *puVar4;
}
