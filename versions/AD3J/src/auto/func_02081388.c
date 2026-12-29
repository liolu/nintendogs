/* compiler: 1.2/base */
/* func_020d279c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_0213aa60;
extern u32 data_0213aa78;
extern u32 data_0213aa90;
extern u32 data_0213aaa8;

extern void func_0207fe20(u32 *p);
extern s32 func_0206b8f0(void);
extern u32 func_020fc380(void *a);
extern void func_0207fe18(u32 *p, u32 v);
extern void func_0207fe08(u32 *p);

void func_02081388(u32 *param_1) {
    s32 iVar1;
    func_0207fe20(param_1);
    iVar1 = func_0206b8f0();
    if (iVar1 == 5) {
        param_1[0xe] = func_020fc380(&data_0213aa60);
    } else {
        iVar1 = func_0206b8f0();
        if (iVar1 == 8) {
            param_1[0xe] = func_020fc380(&data_0213aa78);
        } else {
            iVar1 = func_0206b8f0();
            if (iVar1 == 11) {
                param_1[0xe] = func_020fc380(&data_0213aa90);
            } else {
                iVar1 = func_0206b8f0();
                if (iVar1 == 12) {
                    param_1[0xe] = func_020fc380(&data_0213aaa8);
                }
            }
        }
    }
    func_0207fe18(param_1, param_1[0xe]);
    func_0207fe08(param_1);
}
