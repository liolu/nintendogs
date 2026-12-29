/* compiler: 1.2/base */
/* func_0204d2c8 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_0214a674;

typedef struct {
    u32 w[3];
} T12;

extern void func_02042870(u8 *p);
extern void func_02030f94(u32 a, u8 *b);
extern s32 func_0203ebe0(u8 *p, u32 a);
extern void func_02040934(u8 *p, u32 a);
extern s32 func_0203eb18(u8 *p);
extern void func_020569d4(u8 *p);
extern s32 func_0203ec0c(u8 *p, u32 a);
extern s32 func_0203ec38(u8 *p, u32 a);
extern s32 func_02031a64(u8 *p);
extern void func_0202e660(u8 *p, u32 a, u32 b, s32 c);
extern void func_0202e838(u8 *p, u32 a, s32 b);

static inline void CopyCfg(u8 *p) {
    *(T12 *) (p + 0x3d8) = *(T12 *) (p + 0x278);
}

u32 func_02056570(u8 *param_1, u32 param_2) {
    u32 iVar1;
    u16 t;
    int v;
    u32 v2;

    if (param_2 == 0) {
        goto RET0;
    }
    switch (*(u32 *) (0x490 + param_1)) {
        case 0:
        default:
            func_02042870(param_1);
            func_02030f94(param_2, 0x278 + param_1);
            CopyCfg(param_1);
            if (func_0203ebe0(param_1, 13) != 0) {
                func_02040934(param_1, 768);
            }
            iVar1 = func_0203eb18(param_1);
            if (iVar1 != 0) {
                func_020569d4(param_1);
            }
            return 0;
        case 1:
        case 2:
        case 9:
            func_02030f94(param_2, 0x3d8 + param_1);
            v          = *(s32 *) &data_0214a674;
            v2         = *(u32 *) v * 0x10dcd + 1;
            t          = (u16) ((((u32) (u16) v2) * 80u) >> 16);
            *(u32 *) v = v2;
            if (t != 0) {
                goto ret1;
            }
            func_020569d4(param_1);
        ret1:
            return 1;
        case 3:
            func_02042870(param_1);
            func_02030f94(param_2, param_1 + 0x278);
            CopyCfg(param_1);
            iVar1 = func_0203ec0c(param_1, 20);
            if (0 != iVar1) {
                iVar1 = func_0203ebe0(param_1, 40);
                if (iVar1 != 0) {
                    func_02040934(param_1, 768);
                }
            }
            iVar1 = func_0203eb18(param_1);
            if (0 != iVar1) {
                func_020569d4(param_1);
            }
            return 0;
        case 4:
        case 5:
            func_02042870(param_1);
            func_02030f94(param_2, 0x278 + param_1);
            CopyCfg(param_1);
            func_02040934(param_1, 768);
            iVar1 = func_0203ec38(param_1, 8);
            if (iVar1 != 0) {
                v                          = func_02031a64(param_1);
                *(s32 *) (param_1 + 0x25c) = ((s32) ((((s64) (v)) * ((s64) (-49)) + 0x800) >> 12));
                *(s32 *) (param_1 + 0x264) = *(s32 *) (0x25c + param_1) * -5;
            }
            if (*(u32 *) (0x490 + param_1) == 4) {
                v = func_02031a64(param_1);
                func_0202e660(param_1, 8, 26, ((s32) ((((s64) (v)) * ((s64) (0x13e)) + 0x800) >> 12)));
            } else {
                v = func_02031a64(param_1);
                func_0202e660(param_1, 8, 26, -((s32) ((((s64) (v)) * ((s64) (0x13e)) + 0x800) >> 12)));
            }
            iVar1 = func_0203eb18(param_1);
            if (0 != iVar1) {
                func_020569d4(param_1);
            }
            return 0;
        case 6:
            func_02042870(param_1);
            func_02030f94(param_2, param_1 + 0x278);
            CopyCfg(param_1);
            iVar1 = func_0203ec0c(param_1, 3);
            if (iVar1 != 0) {
                func_02040934(param_1, 768);
            }
            iVar1 = func_0203eb18(param_1);
            if (0 != iVar1) {
                func_020569d4(param_1);
            }
            return 0;
        case 7:
        case 8:
            func_02042870(param_1);
            func_02030f94(param_2, 0x278 + param_1);
            CopyCfg(param_1);
            iVar1 = func_0203ec0c(param_1, 3);
            if (0 != iVar1) {
                func_02040934(param_1, 768);
            }
            if (*(u32 *) (0x490 + param_1) == 7) {
                v = func_02031a64(param_1);
                func_0202e838(param_1, 1, ((s32) ((((s64) (v)) * ((s64) (0x1eb)) + 0x800) >> 12)));
            } else {
                v = func_02031a64(param_1);
                func_0202e838(param_1, 1, -((s32) ((((s64) (v)) * ((s64) (0x1eb)) + 0x800) >> 12)));
            }
            iVar1 = func_0203eb18(param_1);
            if (iVar1 != 0) {
                func_020569d4(param_1);
            }
            return 0;
    }
RET0:
    return 0;
}
