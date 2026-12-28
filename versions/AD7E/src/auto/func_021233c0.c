/* compiler: 1.2/base */
/* func_020d6934 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Unk3;

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
} Unk2;

typedef struct {
    u8 unk_00[0x4864];
    s32 unk_4860;
    u8 unk_4864[0x54];
    s32 unk_48b8;
    s32 unk_48bc;
} Unk1;

typedef struct {
    u8 unk_00[0x6c];
    s16 unk_6c;
} Obj;

extern u8 *data_0215b864;
extern u8 *data_0215b8b4;
extern u8 data_0214f728[];
extern u8 *data_0215b874;

extern void func_020e5890(u32);
extern s32 func_020ef1bc(s32, u32, u32);
extern s32 func_020b9b8c(void);
extern void func_020be988(u32, u32, u32, u32, u32);
extern void func_020ef63c(s32, s32, s32);
extern s32 func_020bc1cc(void);
extern void func_020e46cc(void);
extern void func_020be95c(void);
extern void func_021189f0(u32);

typedef struct Ctx {
    s32 f0;
    s32 cnt;
    s32 f8;
    s32 flag;
    s32 state;
    u8 gap14[0x1c18 - 0x14];
    u16 h1c18;
    u16 h1c1a;
} Ctx;

void func_021233c0(s32 param_1) {
    Ctx *p = (Ctx *) param_1;
    s32 *piVar5;
    u32 bVar1;
    u32 bVar2;
    s32 bVar3;
    s32 iVar4;

    piVar5 = (s32 *) ((u8 *) p + 0x1cf8);
    switch (p->state) {
        case 0:
        case 1:
        case 2:
            break;
        case 3:
            bVar3 = 1;
            if (((Obj *) data_0215b864)->unk_6c != 1 && ((Obj *) data_0215b864)->unk_6c != 8) {
                bVar3 = 0;
            }
            if (bVar3) {
                func_020e5890(0);
                return;
            }
            func_020e5890(1);
            if (((Unk1 *) data_0215b8b4)->unk_48b8 == 1) {
                p->state = 6;
                return;
            }
            if (((Unk1 *) data_0215b8b4)->unk_4860 == 0) {
                return;
            }
            bVar1 = data_0214f728[0];
            bVar2 = data_0214f728[1];
            iVar4 = func_020ef1bc(2, bVar1, bVar2);
            if ((((Unk2 *) data_0214f728)->unk_02 & 2) != 0) {
                switch (iVar4) {
                    case 0:
                        iVar4 = func_020b9b8c();
                        if (iVar4 == 0) {
                            p->flag = 1;
                            func_020be988(8, 0x2520, 0, 0, 0);
                        }
                        func_020ef63c(2, 4, 1);
                        *piVar5 = 0;
                        break;
                    case 1:
                        iVar4 = func_020bc1cc();
                        if (iVar4 <= 1) {
                            p->flag = 1;
                            func_020be988(8, 0x251e, 0, 0, 0);
                        } else {
                            iVar4 = func_020b9b8c();
                            if (iVar4 >= 5) {
                                p->flag = 1;
                                func_020be988(8, 0x251f, 0, 0, 0);
                            }
                        }
                        func_020ef63c(2, 5, 1);
                        *piVar5 = 1;
                        break;
                    case 2:
                        iVar4 = func_020b9b8c();
                        if (iVar4 == 0) {
                            p->flag = 1;
                            func_020be988(8, 0x2520, 0, 0, 0);
                        } else {
                            iVar4 = func_020bc1cc();
                            if (iVar4 >= 3) {
                                p->flag = 1;
                                func_020be988(8, 0x2521, 0, 0, 0);
                            }
                        }
                        func_020ef63c(2, 6, 1);
                        *piVar5 = 2;
                        break;
                    case 3:
                        iVar4 = func_020bc1cc();
                        if (iVar4 <= 1 && (iVar4 = func_020b9b8c(), iVar4 == 0)) {
                            p->flag = 1;
                            func_020be988(8, 0x2522, 0, 0, 0);
                        }
                        func_020ef63c(2, 7, 1);
                        *piVar5 = 3;
                }
            }
            if (*piVar5 == -1) {
                return;
            }
            p->state = 4;
            func_020e5890(0);
            func_021189f0(0x22);
            p->h1c18 = bVar1;
            p->h1c1a = bVar2;
            return;
        case 4:
            p->cnt = p->cnt + 1;
            if (p->cnt <= 10) {
                return;
            }
            func_020ef63c(2, 4, 0);
            func_020ef63c(2, 5, 0);
            func_020ef63c(2, 6, 0);
            func_020ef63c(2, 7, 0);
            p->cnt   = 0;
            p->state = 5;
            return;
        case 5:
            p->cnt = p->cnt + 1;
            if (p->cnt <= 10) {
                return;
            }
            p->cnt = 0;
            if (p->flag != 0) {
                p->flag  = 0;
                p->state = 3;
                *piVar5  = -1;
                return;
            }
            func_020e46cc();
            func_020be95c();
            return;
        case 6:
            if (((Unk1 *) data_0215b8b4)->unk_48bc == 1) {
                *(s32 *) (((Unk3 *) data_0215b874)->unk_04 + 0x1c) = 1;
            }
            break;
    }
}
