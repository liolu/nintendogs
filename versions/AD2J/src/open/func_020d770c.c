/* compiler: 1.2/base */
/* func_020b4de4 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_021554e8;
extern u32 data_021554c8;
extern u32 data_021554a8;
extern void func_020d0434(u8 *p, u32 v);
extern void func_020d0368(u8 *p, u32 v);
extern s32 func_ov005_0215cba4(void);
extern s32 func_ov005_0215cb90(void);
extern s32 func_ov005_0215cb7c(void);
extern void func_0200e084(u32 v);
extern void func_ov005_0215f3ec(u32 v);

void func_020d770c(u8 *param_1) {
    u8 *V;
    s32 iVar2;
    s32 iVar3;
    V = *(u8 **) &data_021554e8;
    if (*(s32 *) (V + 0x3528) == 1) {
        func_020d0434(param_1, 10);
        func_020d0368(param_1, 0);
        V                   = *(u8 **) &data_021554c8;
        *(u32 *) (V + 0x20) = *(u32 *) (V + 0x20) & 0xfffffffe;
        V                   = *(u8 **) &data_021554c8;
        *(u32 *) (V + 0x20) = *(u32 *) (V + 0x20) & 0xfffffffd;
        return;
    }
    iVar2 = func_ov005_0215cba4();
    iVar3 = func_ov005_0215cb90();
    switch (iVar2) {
        case 0:
        case 1:
        case 3:
        case 5:
        case 7:
            break;
        case 2:
        case 4:
        case 6:
        case 8:
        case 9:
            *(s16 *) (param_1 + 100) = (s16) (*(s16 *) (param_1 + 100) - 5);
            if (*(s16 *) (param_1 + 100) < -99) {
                *(s16 *) (param_1 + 100) = -99;
            }
            break;
    }
    if (*(s16 *) (*(u8 **) &data_021554a8) != 0) {
        if (iVar2 != 0) {
            iVar2 = func_ov005_0215cb7c();
            if (iVar2 == *(s16 *) (param_1 + 102)) {
                *(s16 *) (param_1 + 102) = (s16) (*(s16 *) (param_1 + 102) + 1);
                if (*(s16 *) (param_1 + 102) >= iVar3) {
                    *(s16 *) (param_1 + 106) = 1;
                    func_0200e084(12);
                }
            }
        }
        if (*(s16 *) (param_1 + 106) == 0 && *(s16 *) (param_1 + 104) >= 0) {
            *(s16 *) (param_1 + 104) = (s16) (*(s16 *) (param_1 + 104) + 1);
            if (6000 <= *(s16 *) (param_1 + 104)) {
                *(s16 *) (param_1 + 106) = 2;
                func_0200e084(7);
            }
        }
    }
    if (*(s16 *) (param_1 + 106) == 0) {
        return;
    }
    func_020d0434(*(u8 **) &data_021554c8, 29);
    func_020d0368(*(u8 **) &data_021554c8, 0);
    func_ov005_0215f3ec(0);
}
