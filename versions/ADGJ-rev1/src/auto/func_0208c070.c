/* compiler: 1.2/base */
/* func_02088928 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_0214a5ac;
extern u32 data_0214a5ac;
extern u32 func_0208c564(u8 *p);
extern u32 func_0208c190(u8 *a, u8 *b, u32 c);
extern void func_0206e124(u8 *p, u32 v, u32 n);
extern void func_02081288(void);
extern void func_02000914(u32 a);
extern void func_02080858(u32 a, u32 b);

void func_0208c070(u8 *param_1) {
    u32 uVar2;
    s32 bVar1;
    u32 *puVar4;
    u32 *puVar3;
    s32 diff;
    s32 q;
    u32 *tbl;

    uVar2 = func_0208c564(param_1);
    if (*(vu16 *) 0x027ffc40 == 2) {
        bVar1 = 0;
        if ((param_1[0x1f] & 2) != 0) {
            tbl  = (u32 *) &data_0214a5ac;
            diff = (s32) &data_0214a5ac - (s32) &data_0214a5ac;
            q    = diff / 20;
            if (*(u32 *) param_1 < (u32) q) {
                bVar1 = func_0208c190((u8 *) &data_0214a5ac + *(u32 *) param_1 * 20, *(u8 **) (param_1 + 4), uVar2);
            }
        }
        if (bVar1 == 0) {
            func_0206e124(*(u8 **) (param_1 + 4), 0, uVar2);
            func_02081288();
            return;
        }
    }
    if ((param_1[0x1f] & 1) != 0) {
        func_02000914(*(u32 *) (param_1 + 4) + uVar2);
    }
    func_02080858(*(u32 *) (param_1 + 4), *(u32 *) (param_1 + 8));
    puVar4 = *(u32 **) (param_1 + 16);
    puVar3 = *(u32 **) (param_1 + 20);
    if (puVar4 < puVar3) {
        do {
            if (*puVar4 != 0) {
                ((void (*)(void)) *puVar4)();
            }
            puVar4 = puVar4 + 1;
        } while (puVar4 < puVar3);
    }
}
