/* compiler: 1.2/base */
/* func_ov003_0217783c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern int data_0214a670;
extern u8 data_021520d0[];
extern u32 *data_0214a674;
extern void func_02042870(int p);
extern void func_020cdd24(int a, int *b);
extern void func_01ff832c(u32 a, int *b, int *c, int *d);
extern void func_02040934(int p, int q);
extern void func_0202c4b0(int p);
extern void func_ov002_0217466c(int p, int a, int b, int c, int d, int e, int f, int g, int h, int i, int j, int k);

void func_ov002_021722a8(u32 param_1) {
    int local[3];
    u32 uVar2;
    int iVar1;
    u32 *piVar;

    func_02042870(param_1);
    func_020cdd24(data_0214a670, (int *) (param_1 + 0x3d8));
    local[0] = *(int *) (data_021520d0 + 0x4c);
    local[1] = *(int *) (data_021520d0 + 0x58);
    local[2] = *(int *) (data_021520d0 + 0x64);
    func_01ff832c(0x1000, local, (int *) (param_1 + 0x3d8), (int *) (param_1 + 0x278));
    func_02040934(param_1, 0x300);
    func_0202c4b0(param_1);
    iVar1 = 0;
    if (*(u16 *) (param_1 + 0x10a) > 100) {
        piVar  = data_0214a674;
        uVar2  = *piVar * 0x10dcd + 1;
        *piVar = uVar2;
        if ((u16) ((u32) (u16) uVar2 * 60 >> 16) == 0) {
            iVar1 = 1;
        }
    }
    func_ov002_0217466c(param_1, 0, 0x1ff, 1, 1, 1, 1, iVar1, 0x30, 0, 3, 0);
}
