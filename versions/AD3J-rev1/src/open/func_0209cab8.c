/* compiler: 1.2/base */
/* func_020b4de4 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_02153740;
extern u32 data_02153720;
extern u32 data_02153700;
extern void func_0209565c(u8 *p, u32 v);
extern void func_02095590(u8 *p, u32 v);
extern s32 func_ov005_0215dd64(void);
extern s32 func_ov005_0215dd50(void);
extern s32 func_ov005_0215dd3c(void);
extern void func_020efb78(u32 v);
extern void func_ov005_021605ac(u32 v);

void func_0209cab8(u8 *param_1) {
    u8 *V;
    s32 iVar2;
    s32 iVar3;
    V = *(u8 **) &data_02153740;
    if (*(s32 *) (V + 0x352c) == 1) {
        func_0209565c(param_1, 10);
        func_02095590(param_1, 0);
        V                   = *(u8 **) &data_02153720;
        *(u32 *) (V + 0x20) = *(u32 *) (V + 0x20) & 0xfffffffe;
        V                   = *(u8 **) &data_02153720;
        *(u32 *) (V + 0x20) = *(u32 *) (V + 0x20) & 0xfffffffd;
        return;
    }
    iVar2 = func_ov005_0215dd64();
    iVar3 = func_ov005_0215dd50();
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
    if (*(s16 *) (*(u8 **) &data_02153700) != 0) {
        if (iVar2 != 0) {
            iVar2 = func_ov005_0215dd3c();
            if (iVar2 == *(s16 *) (param_1 + 102)) {
                *(s16 *) (param_1 + 102) = (s16) (*(s16 *) (param_1 + 102) + 1);
                if (*(s16 *) (param_1 + 102) >= iVar3) {
                    *(s16 *) (param_1 + 106) = 1;
                    func_020efb78(12);
                }
            }
        }
        if (*(s16 *) (param_1 + 106) == 0 && *(s16 *) (param_1 + 104) >= 0) {
            *(s16 *) (param_1 + 104) = (s16) (*(s16 *) (param_1 + 104) + 1);
            if (6000 <= *(s16 *) (param_1 + 104)) {
                *(s16 *) (param_1 + 106) = 2;
                func_020efb78(7);
            }
        }
    }
    if (*(s16 *) (param_1 + 106) == 0) {
        return;
    }
    func_0209565c(*(u8 **) &data_02153720, 29);
    func_02095590(*(u8 **) &data_02153720, 0);
    func_ov005_021605ac(0);
}
