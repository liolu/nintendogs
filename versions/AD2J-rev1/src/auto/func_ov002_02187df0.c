/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base */
/* func_ov003_0218c050 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_02153720;
extern s32 func_0204453c(void);
extern s32 func_020240fc(void);
extern s32 func_0202dea4(u8 *p);
extern s32 func_0202de70(u8 *p);
extern s32 func_02039764(u8 *p);
extern void func_02105dc4(s32 a, s32 b);
extern u8 *func_0210634c(void);

void func_ov002_02187df0(u8 *param_1, s32 param_2) {
    s32 iVar2;

    if (((*(u16 *) (data_02153720 + 0x84) & 2) != 0) && (func_0204453c() == 0) && (iVar2 = func_020240fc(), iVar2 == 0) &&
        (param_2 == 0)) {
        *(s16 *) (param_1 + 0x104) = *(s16 *) (param_1 + 0x104) + 1;
    }
    if ((*(u16 *) (data_02153720 + 0x84) & 1) == 0) {
        *(u16 *) (param_1 + 0x128) = *(u16 *) (param_1 + 0x128) + 1;
        if (0x3c < *(u16 *) (param_1 + 0x128)) {
            *(u16 *) (param_1 + 0x104) = 0;
        }
    } else {
        *(u16 *) (param_1 + 0x128) = 0;
    }
    if (*(s16 *) (param_1 + 0x104) < 4) {
        return;
    }
    if (func_0202dea4(param_1) != 0) {
        return;
    }
    if (func_0202de70(param_1) != 0) {
        return;
    }
    if (func_0204453c() != 0) {
        return;
    }
    if (func_020240fc() != 0) {
        return;
    }
    *(u16 *) (param_1 + 0x104) = 0;
    if (func_02039764(param_1) == 0) {
        return;
    }
    func_02105dc4(1, -1);
    iVar2                   = (s32) func_0210634c() + 136;
    *(u32 *) (iVar2 + 0x6c) = 0;
}
