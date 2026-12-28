/* compiler: 1.2/base */
/* func_020b4de4 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_02154940;
extern u32 data_021538d8;
extern u32 data_021538b8;
extern void func_020aaa40(u8 *p, u32 v);
extern void func_020aa974(u8 *p, u32 v);
extern s32 func_ov006_0215e128(void);
extern s32 func_ov006_0215e114(void);
extern s32 func_ov006_0215e100(void);
extern void func_0209e178(u32 v);
extern void func_ov006_02160970(u32 v);

void func_020b1f3c(u8 *param_1) {
    u8 *V;
    s32 iVar2;
    s32 iVar3;
    V = *(u8 **) &data_02154940;
    if (*(s32 *) (V + 0x36e0) == 1) {
        func_020aaa40(param_1, 10);
        func_020aa974(param_1, 0);
        V                   = *(u8 **) &data_021538d8;
        *(u32 *) (V + 0x20) = *(u32 *) (V + 0x20) & 0xfffffffe;
        V                   = *(u8 **) &data_021538d8;
        *(u32 *) (V + 0x20) = *(u32 *) (V + 0x20) & 0xfffffffd;
        return;
    }
    iVar2 = func_ov006_0215e128();
    iVar3 = func_ov006_0215e114();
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
    if (*(s16 *) (*(u8 **) &data_021538b8) != 0) {
        if (iVar2 != 0) {
            iVar2 = func_ov006_0215e100();
            if (iVar2 == *(s16 *) (param_1 + 102)) {
                *(s16 *) (param_1 + 102) = (s16) (*(s16 *) (param_1 + 102) + 1);
                if (*(s16 *) (param_1 + 102) >= iVar3) {
                    *(s16 *) (param_1 + 106) = 1;
                    func_0209e178(12);
                }
            }
        }
        if (*(s16 *) (param_1 + 106) == 0 && *(s16 *) (param_1 + 104) >= 0) {
            *(s16 *) (param_1 + 104) = (s16) (*(s16 *) (param_1 + 104) + 1);
            if (6000 <= *(s16 *) (param_1 + 104)) {
                *(s16 *) (param_1 + 106) = 2;
                func_0209e178(7);
            }
        }
    }
    if (*(s16 *) (param_1 + 106) == 0) {
        return;
    }
    func_020aaa40(*(u8 **) &data_021538d8, 29);
    func_020aa974(*(u8 **) &data_021538d8, 0);
    func_ov006_02160970(0);
}
