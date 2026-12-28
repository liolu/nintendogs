/* compiler: 1.2/base */
/* func_ov004_0216bc10 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u32 a, b, c;
} Vec3U;

extern u32 *data_0214b484;
extern int func_0202f8b8(int);
extern void func_0202761c(int, int);
extern void func_02038edc(int);
extern void func_02036fbc(int, int);
extern int func_ov003_02167a14(int, int);
extern void func_0203e2b8(int, int);

void func_ov003_021677f8(int param_1) {
    u16 uVar1;
    int iVar2;
    u32 x;
    u32 t;
    int r6;

    uVar1 = *(u16 *) (param_1 + 0x10a);
    r6    = uVar1 > 60;
    iVar2 = func_0202f8b8(param_1);
    if (iVar2 != 0) {
        Vec3U tmp;
        func_0202761c(iVar2, param_1 + 0x26c);
        tmp                          = *(Vec3U *) (param_1 + 0x26c);
        *(Vec3U *) (param_1 + 0x3d8) = tmp;
        func_02038edc(param_1);
        func_02036fbc(param_1, 0x300);
    }
    iVar2 = func_ov003_02167a14(param_1, iVar2);
    if (iVar2 != 0) {
        return;
    }
    if (!r6) {
        return;
    }
    if (*(int *) (param_1 + 0x4ac) >= 2) {
        x              = *data_0214b484 * 0x10dcd + 1;
        *data_0214b484 = x;
        t              = (u16) (((u32) (u16) x * 3u) >> 16);
        switch (t) {
            case 0:
                func_0203e2b8(param_1, 0x4cb);
                return;
            case 1:
                func_0203e2b8(param_1, 0x4cc);
                return;
            case 2:
                func_0203e2b8(param_1, 0x4cd);
                return;
        }
    } else {
        x              = *data_0214b484 * 0x10dcd + 1;
        t              = (u16) (((u32) x << 16) >> 31);
        *data_0214b484 = x;
        switch (t) {
            case 0:
                func_0203e2b8(param_1, 0x4cc);
                return;
            case 1:
                func_0203e2b8(param_1, 0x4cd);
                return;
        }
    }
}
