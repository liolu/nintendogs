/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020a1a40 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad_0[0x18];
    u16 unk_18;
    u8 pad_1a[0x26];
    s32 unk_40;
} Unk1;

typedef struct {
    u8 pad_0[0x10];
    u16 unk_10;
    u8 pad_12[0x24];
    u16 unk_36;
} Obj;

extern u8 data_0214a3e4[];
extern u8 data_0214a4f8[];
extern u8 data_0214a3d0[];
extern u8 data_0214a2c4[];
extern s32 func_02007c60(void);
extern u32 func_020a1c48(u8 *p);
extern void func_020a1f94(u8 *p, u32 n);
extern u32 func_020a1c90(u8 *p);
extern void func_0200cb10(u32 a, u32 b);
extern void func_020a1f24(u32 a, u32 b, u32 c);
extern s32 func_02067cc4(void);
extern void func_020a43a0(u8 *p, u32 a, u32 b);

u32 func_0200ecb4(s32 param_1) {
    u32 uVar1;
    s32 iVar2;
    switch (param_1) {
        case 115:
            ((Obj *) data_0214a3e4)->unk_36 = 1;
            break;
        case 77:
            uVar1 = func_020a1c48(data_0214a4f8);
            if (uVar1 == 0x13) {
                return 0xffffffff;
            }
            break;
        case 123:
            iVar2 = func_02007c60();
            if (iVar2 == 0) {
                return 0xffffffff;
            }
            break;
        case 40:
        case 68:
            uVar1 = func_020a1c90(data_0214a3d0);
            if (uVar1 == 0x1e) {
                return 0xffffffff;
            }
            break;
        case 64:
            uVar1 = func_020a1c90(data_0214a3d0);
            if (uVar1 == 0x1f) {
                return 0xffffffff;
            }
            break;
        case 41:
            uVar1 = func_020a1c48(data_0214a4f8);
            if (uVar1 == 0xc) {
                func_020a1f94(data_0214a4f8, 0);
            }
            break;
        case 12:
            uVar1 = func_020a1c48(data_0214a4f8);
            if (uVar1 == 0x29) {
                return 0xffffffff;
            }
            break;
        case 4:
        case 5:
        case 62:
            uVar1 = func_020a1c48(data_0214a4f8);
            if (uVar1 == 0x41) {
                return 0xffffffff;
            }
            if (((Unk1 *) data_0214a2c4)->unk_40 != 0) {
                func_020a1f24(0x38, 0xd, 0);
                func_020a1f24(0x43, 5, 0);
            }
            func_020a1f24(0x29, 4, 0);
            func_020a1f24(0x2c, 6, 0);
            break;
        case 65:
            uVar1 = func_020a1c48(data_0214a4f8);
            if (uVar1 == 4) {
                func_020a1f94(data_0214a4f8, 0);
            }
            break;
        case 67:
            if (((Unk1 *) data_0214a2c4)->unk_18 == 0x1e) {
                func_0200cb10(0x32, 0x3c);
                ((Obj *) data_0214a3e4)->unk_10 = 0x32;
            }
            break;
        default:
            break;
    }
    uVar1 = func_020a1c48(data_0214a4f8);
    if (param_1 == uVar1) {
        return 0xffffffff;
    }
    iVar2 = func_02067cc4();
    if (iVar2 != -11) {
        func_020a43a0(data_0214a4f8, 0x13, param_1);
    }
    return 0;
}
