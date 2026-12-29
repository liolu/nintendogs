/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020feff4 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_0215b8b4;
extern u8 data_0214f728[];
extern u8 data_02145150[];
extern u8 data_02145140[];
extern u8 data_02145138[];
extern u8 data_02145130[];
extern u8 data_02145148[];

extern s32 func_020ef1bc(s32, s16, s16);
extern s32 func_020f486c(s32 *, s16, s16);
extern void func_020e0f10(void);
extern void func_020f46c0(u8 *);
extern void func_020e5890(s32);

void func_020dbaa0(s32 param_1) {
    s32 iVar2;

    if ((*(s32 *) (data_0215b8b4 + 0x4864) != 0) && ((*(u16 *) (data_0214f728 + 2) & 2) != 0)) {
        u16 uVar3 = data_0214f728[0];
        u16 uVar4 = data_0214f728[1];
        s16 sVar3 = (s16) uVar3;
        s16 sVar4 = (s16) uVar4;
        iVar2     = func_020ef1bc(2, sVar3, sVar4);
        switch (iVar2) {
            case 3:
                iVar2 = func_020f486c((s32 *) ((u8 *) param_1 + 0xb8), sVar3, sVar4);
                if (iVar2 != 0) {
                    func_020e0f10();
                    *(s32 *) (param_1 + 0x1d0) = (s32) &data_02145150;
                    if (param_1 + 0xb8 != param_1 + 0x4) {
                        func_020f46c0((u8 *) param_1 + 0x4);
                    }
                    if (param_1 + 0xb8 != param_1 + 0x40) {
                        func_020f46c0((u8 *) param_1 + 0x40);
                    }
                    if (param_1 + 0xb8 != param_1 + 0x7c) {
                        func_020f46c0((u8 *) param_1 + 0x7c);
                    }
                    if (param_1 + 0xb8 != param_1 + 0xf4) {
                        func_020f46c0((u8 *) param_1 + 0xf4);
                    }
                    func_020e5890(0);
                }
                break;
            case 4:
                iVar2 = func_020f486c((s32 *) ((u8 *) param_1 + 0xf4), sVar3, sVar4);
                if (iVar2 != 0) {
                    func_020e0f10();
                    *(s32 *) (param_1 + 0x1d0) = (s32) &data_02145140;
                    if (param_1 + 0xf4 != param_1 + 0x4) {
                        func_020f46c0((u8 *) param_1 + 0x4);
                    }
                    if (param_1 + 0xf4 != param_1 + 0x40) {
                        func_020f46c0((u8 *) param_1 + 0x40);
                    }
                    if (param_1 + 0xf4 != param_1 + 0x7c) {
                        func_020f46c0((u8 *) param_1 + 0x7c);
                    }
                    if (param_1 + 0xf4 != param_1 + 0xb8) {
                        func_020f46c0((u8 *) param_1 + 0xb8);
                    }
                    func_020e5890(0);
                }
                break;
            case 1:
                iVar2 = func_020f486c((s32 *) ((u8 *) param_1 + 0x4), sVar3, sVar4);
                if (iVar2 != 0) {
                    func_020e0f10();
                    *(s32 *) (param_1 + 0x1d0) = (s32) &data_02145138;
                    if (param_1 + 0x4 != param_1 + 0x40) {
                        func_020f46c0((u8 *) param_1 + 0x40);
                    }
                    if (param_1 + 0x4 != param_1 + 0x7c) {
                        func_020f46c0((u8 *) param_1 + 0x7c);
                    }
                    if (param_1 + 0x4 != param_1 + 0xb8) {
                        func_020f46c0((u8 *) param_1 + 0xb8);
                    }
                    if (param_1 + 0x4 != param_1 + 0xf4) {
                        func_020f46c0((u8 *) param_1 + 0xf4);
                    }
                    func_020e5890(0);
                }
                break;
            case 0:
                iVar2 = func_020f486c((s32 *) ((u8 *) param_1 + 0x40), sVar3, sVar4);
                if (iVar2 != 0) {
                    func_020e0f10();
                    *(s32 *) (param_1 + 0x1d0) = (s32) &data_02145130;
                    if (param_1 + 0x40 != param_1 + 0x4) {
                        func_020f46c0((u8 *) param_1 + 0x4);
                    }
                    if (param_1 + 0x40 != param_1 + 0x7c) {
                        func_020f46c0((u8 *) param_1 + 0x7c);
                    }
                    if (param_1 + 0x40 != param_1 + 0xb8) {
                        func_020f46c0((u8 *) param_1 + 0xb8);
                    }
                    if (param_1 + 0x40 != param_1 + 0xf4) {
                        func_020f46c0((u8 *) param_1 + 0xf4);
                    }
                    func_020e5890(0);
                }
                break;
            case 2:
                iVar2 = func_020f486c((s32 *) ((u8 *) param_1 + 0x7c), sVar3, sVar4);
                if (iVar2 != 0) {
                    func_020e0f10();
                    *(s32 *) (param_1 + 0x1d0) = (s32) &data_02145148;
                    if (param_1 + 0x7c != param_1 + 0x4) {
                        func_020f46c0((u8 *) param_1 + 0x4);
                    }
                    if (param_1 + 0x7c != param_1 + 0x40) {
                        func_020f46c0((u8 *) param_1 + 0x40);
                    }
                    if (param_1 + 0x7c != param_1 + 0xb8) {
                        func_020f46c0((u8 *) param_1 + 0xb8);
                    }
                    if (param_1 + 0x7c != param_1 + 0xf4) {
                        func_020f46c0((u8 *) param_1 + 0xf4);
                    }
                    func_020e5890(0);
                }
                break;
            default: {
                *(s32 *) (*(s32 *) &data_0215b8b4 + 0x1ce0) = 6;
                *(s32 *) (*(s32 *) &data_0215b8b4 + 0x48c4) = 6;
                break;
            }
        }
    }
    if (*(s32 *) (data_0215b8b4 + 0x50b4) != 1) {
        return;
    }
    func_020f46c0((u8 *) param_1 + 0x4);
    func_020f46c0((u8 *) param_1 + 0x40);
    func_020f46c0((u8 *) param_1 + 0x7c);
    func_020f46c0((u8 *) param_1 + 0xb8);
    func_020f46c0((u8 *) param_1 + 0xf4);
}
