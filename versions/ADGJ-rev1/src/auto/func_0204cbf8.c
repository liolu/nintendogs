/* compiler: 1.2/base */
/* func_0204d2c8 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_0214b484;

typedef struct {
    u32 w[3];
} T12;

extern void func_02038ef8(u8 *p);
extern void func_0202761c(u32 a, u8 *b);
extern s32 func_02035268(u8 *p, u32 a);
extern void func_02036fbc(u8 *p, u32 a);
extern s32 func_020351a0(u8 *p);
extern void func_0204d05c(u8 *p);
extern s32 func_02035294(u8 *p, u32 a);
extern s32 func_020352c0(u8 *p, u32 a);
extern s32 func_020280ec(u8 *p);
extern void func_02024ce8(u8 *p, u32 a, u32 b, s32 c);
extern void func_02024ec0(u8 *p, u32 a, s32 b);

static inline void CopyCfg(u8 *p) {
    *(T12 *) (p + 0x3d8) = *(T12 *) (p + 0x278);
}

u32 func_0204cbf8(u8 *param_1, u32 param_2) {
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
            func_02038ef8(param_1);
            func_0202761c(param_2, 0x278 + param_1);
            CopyCfg(param_1);
            if (func_02035268(param_1, 13) != 0) {
                func_02036fbc(param_1, 768);
            }
            iVar1 = func_020351a0(param_1);
            if (iVar1 != 0) {
                func_0204d05c(param_1);
            }
            return 0;
        case 1:
        case 2:
        case 9:
            func_0202761c(param_2, 0x3d8 + param_1);
            v          = *(s32 *) &data_0214b484;
            v2         = *(u32 *) v * 0x10dcd + 1;
            t          = (u16) ((((u32) (u16) v2) * 80u) >> 16);
            *(u32 *) v = v2;
            if (t != 0) {
                goto ret1;
            }
            func_0204d05c(param_1);
        ret1:
            return 1;
        case 3:
            func_02038ef8(param_1);
            func_0202761c(param_2, param_1 + 0x278);
            CopyCfg(param_1);
            iVar1 = func_02035294(param_1, 20);
            if (0 != iVar1) {
                iVar1 = func_02035268(param_1, 40);
                if (iVar1 != 0) {
                    func_02036fbc(param_1, 768);
                }
            }
            iVar1 = func_020351a0(param_1);
            if (0 != iVar1) {
                func_0204d05c(param_1);
            }
            return 0;
        case 4:
        case 5:
            func_02038ef8(param_1);
            func_0202761c(param_2, 0x278 + param_1);
            CopyCfg(param_1);
            func_02036fbc(param_1, 768);
            iVar1 = func_020352c0(param_1, 8);
            if (iVar1 != 0) {
                v                          = func_020280ec(param_1);
                *(s32 *) (param_1 + 0x25c) = ((s32) ((((s64) (v)) * ((s64) (-49)) + 0x800) >> 12));
                *(s32 *) (param_1 + 0x264) = *(s32 *) (0x25c + param_1) * -5;
            }
            if (*(u32 *) (0x490 + param_1) == 4) {
                v = func_020280ec(param_1);
                func_02024ce8(param_1, 8, 26, ((s32) ((((s64) (v)) * ((s64) (0x13e)) + 0x800) >> 12)));
            } else {
                v = func_020280ec(param_1);
                func_02024ce8(param_1, 8, 26, -((s32) ((((s64) (v)) * ((s64) (0x13e)) + 0x800) >> 12)));
            }
            iVar1 = func_020351a0(param_1);
            if (0 != iVar1) {
                func_0204d05c(param_1);
            }
            return 0;
        case 6:
            func_02038ef8(param_1);
            func_0202761c(param_2, param_1 + 0x278);
            CopyCfg(param_1);
            iVar1 = func_02035294(param_1, 3);
            if (iVar1 != 0) {
                func_02036fbc(param_1, 768);
            }
            iVar1 = func_020351a0(param_1);
            if (0 != iVar1) {
                func_0204d05c(param_1);
            }
            return 0;
        case 7:
        case 8:
            func_02038ef8(param_1);
            func_0202761c(param_2, 0x278 + param_1);
            CopyCfg(param_1);
            iVar1 = func_02035294(param_1, 3);
            if (0 != iVar1) {
                func_02036fbc(param_1, 768);
            }
            if (*(u32 *) (0x490 + param_1) == 7) {
                v = func_020280ec(param_1);
                func_02024ec0(param_1, 1, ((s32) ((((s64) (v)) * ((s64) (0x1eb)) + 0x800) >> 12)));
            } else {
                v = func_020280ec(param_1);
                func_02024ec0(param_1, 1, -((s32) ((((s64) (v)) * ((s64) (0x1eb)) + 0x800) >> 12)));
            }
            iVar1 = func_020351a0(param_1);
            if (iVar1 != 0) {
                func_0204d05c(param_1);
            }
            return 0;
    }
RET0:
    return 0;
}
