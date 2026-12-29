/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_02166548 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0xac];
    u8 unk_93;
    u8 unk_94[0x3];
    u8 unk_97;
    u8 unk_98;
    u8 unk_99[0x9d];
    u16 unk_152;
    u8 unk_154[0x2];
    u16 unk_156;
} Obj;

extern void func_02026420(int a);
extern void func_020254f0(int a);
extern void func_01ff832c(int a, int *b, int *c, int *d);
extern u32 *data_0214b484;
extern u32 data_02150330;

void func_ov002_02162180(int param_1) {
    u32 uVar4;
    int iVar2;
    int iVar3;
    u32 buf[6];
    u32 v0, v1, v2, v3, v4, v5;

    ((Obj *) param_1)->unk_152 = 0;
    ((Obj *) param_1)->unk_156 = 16;
    ((Obj *) param_1)->unk_93  = 7;
    ((Obj *) param_1)->unk_98  = 5;
    ((Obj *) param_1)->unk_97  = 1;
    func_02026420(param_1);
    func_020254f0(param_1);
    uVar4          = *data_0214b484 * 0x10dcd + 1;
    *data_0214b484 = uVar4;
    iVar2          = (s32) (u16) ((((u32) (u16) uVar4) * 20u) >> 16) + 50;
    iVar3          = *data_0214b484 * 0x10dcd + 1;
    *data_0214b484 = iVar3;
    if ((u16) (((u32) iVar3 << 16) >> 31) != 0) {
        iVar2 = -iVar2;
    }
    v0     = *(vu32 *) ((int) &data_02150330 + 0x4c);
    v1     = *(vu32 *) ((int) &data_02150330 + 0x58);
    v2     = *(vu32 *) ((int) &data_02150330 + 0x64);
    v3     = *(vu32 *) ((int) &data_02150330 + 0x54);
    v4     = *(vu32 *) ((int) &data_02150330 + 0x60);
    v5     = *(vu32 *) ((int) &data_02150330 + 0x6c);
    buf[0] = v0;
    buf[1] = v1;
    buf[2] = v2;
    buf[3] = v3;
    buf[4] = v4;
    buf[5] = v5;
    func_01ff832c(iVar2 * 0x29, (int *) buf, (int *) (param_1 + 0x2a0), (int *) (param_1 + 0x278));
    func_01ff832c(0xffff0fc4, (int *) &buf[3], (int *) (param_1 + 0x278), (int *) (param_1 + 0x278));
}
