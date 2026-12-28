/* compiler: 1.2/base */
/* func_020a1a40 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x18];
    u16 unk_18;
    u8 unk_1a[0x26];
    s32 unk_40;
} Unk1;

typedef struct {
    u8 unk_00[0x10];
    u16 unk_10;
    u8 unk_12[0x24];
    u16 unk_36;
} Obj;

extern u8 data_02158ffc[];
extern u8 data_02159110[];
extern u8 data_02158fe8[];
extern u8 data_02158ed8[];
extern s32 func_0209a8f0(void);
extern u32 func_02071020(u8 *p);
extern void func_0207136c(u8 *p, u32 n);
extern u32 func_02071068(u8 *p);
extern void func_0209f948(u32 a, u32 b);
extern void func_020712fc(u32 a, u32 b, u32 c);
extern s32 func_020df130(void);
extern void func_02073738(u8 *p, u32 a, u32 b);

u32 func_020a1b40(s32 param_1) {
    u32 uVar1;
    s32 iVar2;
    switch (param_1) {
        case 115:
            ((Obj *) data_02158ffc)->unk_36 = 1;
            break;
        case 77:
            uVar1 = func_02071020(data_02159110);
            if (uVar1 == 0x13) {
                return 0xffffffff;
            }
            break;
        case 123:
            iVar2 = func_0209a8f0();
            if (iVar2 == 0) {
                return 0xffffffff;
            }
            break;
        case 40:
        case 68:
            uVar1 = func_02071068(data_02158fe8);
            if (uVar1 == 0x1e) {
                return 0xffffffff;
            }
            break;
        case 64:
            uVar1 = func_02071068(data_02158fe8);
            if (uVar1 == 0x1f) {
                return 0xffffffff;
            }
            break;
        case 41:
            uVar1 = func_02071020(data_02159110);
            if (uVar1 == 0xc) {
                func_0207136c(data_02159110, 0);
            }
            break;
        case 12:
            uVar1 = func_02071020(data_02159110);
            if (uVar1 == 0x29) {
                return 0xffffffff;
            }
            break;
        case 4:
        case 5:
        case 62:
            uVar1 = func_02071020(data_02159110);
            if (uVar1 == 0x41) {
                return 0xffffffff;
            }
            if (((Unk1 *) data_02158ed8)->unk_40 != 0) {
                func_020712fc(0x38, 0xd, 0);
                func_020712fc(0x43, 5, 0);
            }
            func_020712fc(0x29, 4, 0);
            func_020712fc(0x2c, 6, 0);
            break;
        case 65:
            uVar1 = func_02071020(data_02159110);
            if (uVar1 == 4) {
                func_0207136c(data_02159110, 0);
            }
            break;
        case 67:
            if (((Unk1 *) data_02158ed8)->unk_18 == 0x1e) {
                func_0209f948(0x32, 0x3c);
                ((Obj *) data_02158ffc)->unk_10 = 0x32;
            }
            break;
        case 6:
            uVar1 = func_02071020(data_02159110);
            if (uVar1 == 10) {
                return 0xffffffff;
            }
            break;
        case 10:
            uVar1 = func_02071020(data_02159110);
            if (uVar1 == 6) {
                func_0207136c(data_02159110, 0);
            }
            break;
        default:
            break;
    }
    uVar1 = func_02071020(data_02159110);
    if (param_1 == uVar1) {
        return 0xffffffff;
    }
    iVar2 = func_020df130();
    if (iVar2 != -11) {
        func_02073738(data_02159110, 0x13, param_1);
    }
    return 0;
}
