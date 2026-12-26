/* compiler: 1.2/base -pragma "opt_lifetimes off" */
/* func_02109b84 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x178];
    s32 unk_178;
} Unk2;

typedef struct {
    u8 unk_00[0x18];
    s32 unk_18;
    u8 unk_1c[0x224];
    s32 unk_240;
    s32 unk_244;
    u32 unk_248;
    s32 unk_24c;
    s32 unk_250;
    u8 unk_254[0x1c];
    s16 unk_270;
    s16 unk_272;
    s16 unk_274;
    u8 unk_276[0x19e2];
    s32 unk_1c58;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    u8 *unk_04;
} Obj;

extern u8 *data_0215a044;
extern u8 *data_02159fc4;

extern void func_020e3e2c(s32 a);
extern void func_020ddc88(void);
extern void func_020e1958(s32 a);
extern void func_020e2a84(void);
extern void func_020ddd58(u8 *p, s32 n);
extern void func_020dd944(void);
extern void func_020dd9d4(void);
extern void func_020e3df0(void);
extern void func_020e1a88(void);

void func_020e315c(Unk1 *param_1) {
    s32 *piVar5;
    s32 *piVar4;
    s32 iVar3;
    u32 uVar2;

    piVar4                     = (s32 *) ((u8 *) param_1 + 0x1c48);
    iVar3                      = *(s16 *) (((Obj *) data_0215a044)->unk_04 + 2) + 59;
    param_1->unk_274 = (s16) (iVar3 / 60);

    if (param_1->unk_240 != 0 && param_1->unk_274 <= 0) {
        if (piVar4[0] == 3) {
            piVar4[4]                  = 0x17;
            param_1->unk_240 = 0;
        } else if ((u32) (piVar4[0] - 1) <= 1) {
            piVar4[4] = 5;
            func_020e3e2c(3);
            func_020ddc88();
            param_1->unk_240 = 0;
        }
    }
    piVar5 = (s32 *) ((u8 *) param_1 + 616);
    if (piVar5[0] != 0) {
        piVar5[1] -= 1;
        if (0 >= piVar5[1]) {
            func_020e1958(3);
            piVar5[0] = 0;
        }
    }
    piVar5 = (s32 *) ((u8 *) param_1 + 596);
    if (piVar5[0] != 0) {
        piVar5[1] -= 1;
        if (0 >= piVar5[1]) {
            func_020e2a84();
            piVar5[0] = 0;
        }
    }
    switch (piVar4[4]) {
        case 0:
            break;
        case 1:
            iVar3                      = param_1->unk_244;
            param_1->unk_244 = iVar3 + 1;
            if (iVar3 < 300) {
                return;
            }
            if (iVar3 < 600) {
                func_020ddd58((u8 *) param_1, 0x15);
                return;
            }
            if (iVar3 < 900) {
                func_020ddd58((u8 *) param_1, 0x16);
                return;
            }
            if (iVar3 < 1200) {
                func_020ddd58((u8 *) param_1, 0x17);
                return;
            }
            if (iVar3 < 1500) {
                func_020ddd58((u8 *) param_1, 0x18);
                return;
            }
            if (iVar3 >= 1800) {
                return;
            }
            func_020ddd58((u8 *) param_1, 0x19);
            return;
        case 2:
            func_020ddd58((u8 *) param_1, 0);
            piVar4[4] = 3;
            return;
        case 3:
            func_020ddd58((u8 *) param_1, 0x1a);
            piVar4[4] = 4;
            return;
        case 4:
            if (param_1->unk_18 == 0) {
                return;
            }
            param_1->unk_1c58 = 1;
            param_1->unk_244  = 0;
            return;
        case 5:
            func_020ddd58((u8 *) param_1, 0x1e);
            piVar4[4] = 7;
            return;
        case 6:
            iVar3 = piVar4[0];
            if (iVar3 == 4) {
                piVar4[4] = 7;
                return;
            }
            if (iVar3 == 1) {
                func_020ddd58((u8 *) param_1, 0x1c);
            } else if (iVar3 == 2) {
                func_020ddd58((u8 *) param_1, 0x24);
            }
            piVar4[4]                  = 7;
            param_1->unk_24c = 0;
            return;
        case 7:
            piVar4[0] = 4;
            return;
        case 8:
            func_020ddd58((u8 *) param_1, 0x14);
            param_1->unk_240 = 1;
            piVar4[4]                  = 9;
            return;
        case 9:
            if (param_1->unk_18 == 0) {
                return;
            }
            param_1->unk_1c58 = 1;
            param_1->unk_244  = 0;
            return;
        case 10:
            func_020ddd58((u8 *) param_1, 0x1b);
            piVar4[4] = 0xb;
            if (param_1->unk_270 < param_1->unk_272) {
                func_020e1958(2);
            }
            param_1->unk_270 = param_1->unk_270 + 1;
            return;
        case 0xb:
            if (param_1->unk_18 == 0) {
                return;
            }
            if (param_1->unk_270 <= param_1->unk_272) {
                piVar4[4] = 0xc;
                return;
            }
            param_1->unk_1c58 = 1;
            param_1->unk_244  = 0;
            return;
        case 0xc:
            if (param_1->unk_274 >= 4) {
                func_020ddd58((u8 *) param_1, 0x1d);
            }
            param_1->unk_1c58 = 1;
            param_1->unk_244  = 0;
            return;
        case 0xd:
            if (param_1->unk_18 == 0) {
                return;
            }
            func_020ddd58((u8 *) param_1, 0x1c);
            piVar4[4] = 7;
            return;
        case 0xe:
            func_020ddd58((u8 *) param_1, 0x14);
            param_1->unk_240 = 1;
            if (param_1->unk_18 != 0) {
                param_1->unk_1c58 = 1;
                param_1->unk_244  = 0;
            }
            return;
        case 0xf:
            func_020ddd58((u8 *) param_1, 0x1f);
            param_1->unk_248 = 0;
            piVar4[4]                  = 0x10;
            return;
        case 0x10:
            uVar2                      = param_1->unk_248;
            param_1->unk_248 = uVar2 + 1;
            if (uVar2 >= (u32) (((Unk2 *) data_02159fc4)->unk_178 * 60)) {
                return;
            }
            if ((s32) uVar2 < 310) {
                return;
            }
            if ((s32) uVar2 < 610) {
                func_020ddd58((u8 *) param_1, 0x20);
                return;
            }
            if ((s32) uVar2 < 910) {
                func_020ddd58((u8 *) param_1, 0x21);
                return;
            }
            if ((s32) uVar2 >= 1210) {
                return;
            }
            func_020ddd58((u8 *) param_1, 0x22);
            return;
        case 0x11:
            func_020ddd58((u8 *) param_1, 0x23);
            return;
        case 0x12:
            func_020ddd58((u8 *) param_1, 0x24);
            piVar4[4] = 7;
            return;
        case 0x13:
            param_1->unk_240 = 1;
            func_020ddd58((u8 *) param_1, 0x14);
            if (param_1->unk_18 == 0) {
                return;
            }
            param_1->unk_1c58 = 1;
            param_1->unk_244  = 0;
            return;
        case 0x14:
            func_020ddd58((u8 *) param_1, 0x25);
            piVar4[4] = 0x15;
            return;
        case 0x15:
            if (param_1->unk_18 == 0) {
                return;
            }
            if (param_1->unk_274 >= 4) {
                func_020ddd58((u8 *) param_1, 0x1d);
            }
            piVar4[4] = 0x16;
            return;
        case 0x16:
            break;
        case 0x17:
            param_1->unk_240 = 0;
            func_020ddd58((u8 *) param_1, 0x26);
            func_020e3e2c(3);
            func_020dd944();
            piVar4[4] = 0x18;
            return;
        case 0x18:
            if (param_1->unk_18 == 0) {
                return;
            }
            piVar4[4]                  = 0x19;
            param_1->unk_250 = 0x5a;
            func_020dd9d4();
            func_020e3df0();
            return;
        case 0x19:
            if (param_1->unk_250 > 0) {
                param_1->unk_250 = param_1->unk_250 - 1;
                return;
            }
            piVar4[4] = 0x1a;
            func_020e1a88();
            return;
        case 0x1a:
            if (*(s32 *) data_02159fc4 != 10) {
                return;
            }
            if (((s32 *) data_02159fc4)[2] != 3) {
                return;
            }
            func_020ddd58((u8 *) param_1, 0x27);
            return;
    }
}
