/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" -pragma "opt_propagation off" */
/* func_ov003_02164304 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0xac];
    u8 unk_93;
    u8 unk_94[0x3];
    u8 unk_97;
    u8 unk_98;
    u8 unk_99[0x9d];
    u16 unk_152;
} Obj;

extern u32 *data_0214a674;
extern u32 data_021520d0;

void func_0202fd98(u8 *p);
void func_0202ee68(u8 *p);
void func_0203d6f4(u8 *p);
void func_01ff832c(s32 a, u32 *b, u32 *c, u32 *d);

void func_ov002_0215ff3c(Obj *param_1) {
    u32 uVar4;
    s32 iVar2;
    s32 iVar3;
    u32 t0, t1, t2, t3, t4, t5;
    u32 arr[6];

    param_1->unk_152 = 0;
    param_1->unk_93  = 7;
    param_1->unk_98  = 5;
    param_1->unk_97  = 1;
    func_0202fd98((u8 *) param_1);
    func_0202ee68((u8 *) param_1);
    func_0203d6f4((u8 *) param_1);
    uVar4          = *data_0214a674 * 0x10dcd + 1;
    *data_0214a674 = uVar4;
    iVar2          = (s32) (u16) (((u32) (u16) uVar4 * 20) >> 16) + 50;
    iVar3          = *data_0214a674 * 0x10dcd + 1;
    *data_0214a674 = iVar3;
    if ((u16) ((u32) (iVar3 * 0x10000) >> 31)) {
        iVar2 = -iVar2;
    }
    {
        u8 *tb = (u8 *) &data_021520d0;
        t0     = *(vu32 *) (tb + 0x4c);
        t1     = *(vu32 *) (tb + 0x58);
        t2     = *(vu32 *) (tb + 0x64);
        t3     = *(vu32 *) (tb + 0x54);
        t4     = *(vu32 *) (tb + 0x60);
        t5     = *(vu32 *) (tb + 0x6c);
    }
    arr[0] = t0;
    arr[1] = t1;
    arr[2] = t2;
    arr[3] = t3;
    arr[4] = t4;
    arr[5] = t5;
    func_01ff832c(iVar2 * 41, arr, (u32 *) ((u8 *) param_1 + 0x2a0), (u32 *) ((u8 *) param_1 + 0x278));
    func_01ff832c(0xffff0fc4, &arr[3], (u32 *) ((u8 *) param_1 + 0x278), (u32 *) ((u8 *) param_1 + 0x278));
}
