/* compiler: 1.2/base */
/* func_02122788 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x18];
    u16 unk_18;
} Obj;

extern u8 data_021345d5[];
extern u32 data_0215ba8c[];
extern u32 data_0215bd00[];
extern u8 data_0215bbb4[];
extern void func_02111ce0(s32 a);
extern void func_02112488(s32 a, s32 b);
extern void func_02111dac(s32 a);
extern void func_02116dfc(s32 a);
extern void func_020712d0(u32 a, u32 b, u32 c);
extern u32 func_0207103c(u32 a);
extern u32 func_021192d4(u32 a, u32 b);
extern u32 func_02071018(s32 *a);
extern u32 func_02070ff4(s32 *a);
extern u32 func_02117db4(u32 a);

u32 func_02117db4(u32 param_1) {
    s32 bVar1;
    u32 uVar2;
    u32 uVar3;
    s32 iVar5;
    s32 *piVar4;

    uVar3 = data_021345d5[((Obj *) data_0215ba8c)->unk_18 * 6];
    if ((s32) uVar3 >= 61 && (s32) uVar3 <= 65) {
        switch (param_1) {
            case 0:
            case 1:
            case 2:
            case 3:
            case 4:
            case 8:
            case 11:
                break;
            case 10:
                if (uVar3 != 0xff) {
                    func_020712d0(uVar3, 6, 10);
                }
                func_02116dfc(0x29);
                break;
            case 12:
                if (uVar3 == 0xff) {
                    goto zero12;
                } else {
                    iVar5  = 0;
                    piVar4 = (s32 *) ((u8 *) data_0215bd00 + 0x28);
                    do {
                        if (*piVar4 != 0 && (uVar2 = func_02071018(piVar4), uVar3 == uVar2) &&
                            (uVar2 = func_02070ff4(piVar4), uVar2 == 6)) {
                            bVar1 = 1;
                            goto LAB_02122884;
                        }
                        iVar5  = (s16) (iVar5 + 1);
                        piVar4 = piVar4 + 1;
                    } while (iVar5 < 4);
                    bVar1 = 0;
                    goto LAB_02122884;
                }
            zero12:
                bVar1 = 0;
            LAB_02122884:
                if (bVar1) {
                    uVar2 = data_021345d5[((Obj *) data_0215ba8c)->unk_18 * 6];
                    if (uVar2 != 0xff) {
                        func_020712d0(uVar2, 6, 10);
                    }
                    func_02117db4(8);
                    func_02116dfc(0x39);
                } else {
                    func_02116dfc(0x2a);
                }
                break;
            case 9:
                uVar2 = func_0207103c((u32) data_0215bbb4);
                if (uVar2 != 0x2d) {
                    uVar2 = data_021345d5[((Obj *) data_0215ba8c)->unk_18 * 6];
                    if (uVar2 != 0xff) {
                        func_020712d0(uVar2, 6, 10);
                    }
                    func_02116dfc(0x2b);
                }
                break;
            case 5:
                func_02111ce0(2);
                func_02112488(0x48, (s32) data_0215ba8c[0]);
                func_02111dac(2);
                break;
            case 7:
                if (uVar3 != 0xff) {
                    func_020712d0(uVar3, 6, 10);
                }
                uVar2 = func_0207103c((u32) data_0215bbb4);
                if (uVar2 == 0x2d) {
                    return 0xffffffff;
                }
                func_021192d4(uVar3, 9);
                break;
            case 6:
                func_02116dfc(0x38);
                break;
        }
    }
    if (uVar3 == 0xff) {
        return 0xffffffff;
    }
    uVar3 = func_021192d4(uVar3, param_1);
    return uVar3;
}
