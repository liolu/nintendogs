/* compiler: 1.2/base */
/* func_02122c90 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_021534f4;
extern u8 *data_02154940;
extern u8 data_0214b4a4[];
extern u8 *data_021538b8;

extern void func_020e57f0(u32);
extern s32 func_020ee9e0(s32, u32, u32);
extern s32 func_020905f0(void);
extern void func_02094fe0(u32, u32, u32, u32, u32);
extern void func_020eee24(s32, s32, s32);
extern s32 func_02092aa8(void);
extern void func_020e46ac(void);
extern void func_02094fb4(void);
extern void func_0209edb4(u32);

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

void func_020ff0f4(s32 param_1) {
    Ctx *p = (Ctx *) param_1;
    s32 *piVar5;
    u32 bVar1;
    u32 bVar2;
    s32 bVar3;
    s32 iVar4;

    piVar5 = (s32 *) ((u8 *) p + 0x1cf4);
    switch (p->state) {
        case 0:
        case 1:
        case 2:
            break;
        case 3:
            bVar3 = 1;
            if (*(s16 *) (data_021534f4 + 0x6c) != 1 && *(s16 *) (data_021534f4 + 0x6c) != 8) {
                bVar3 = 0;
            }
            if (bVar3) {
                func_020e57f0(0);
                return;
            }
            func_020e57f0(1);
            if (*(s32 *) (data_02154940 + 0x48b8) == 1) {
                p->state = 6;
                return;
            }
            if (*(s32 *) (data_02154940 + 0x4860) == 0) {
                return;
            }
            bVar1 = data_0214b4a4[0];
            bVar2 = data_0214b4a4[1];
            iVar4 = func_020ee9e0(2, bVar1, bVar2);
            if ((*(u16 *) (data_0214b4a4 + 2) & 2) != 0) {
                switch (iVar4) {
                    case 0:
                        iVar4 = func_020905f0();
                        if (iVar4 == 0) {
                            p->flag = 1;
                            func_02094fe0(8, 0x2520, 0, 0, 0);
                        }
                        func_020eee24(2, 4, 1);
                        *piVar5 = 0;
                        break;
                    case 1:
                        iVar4 = func_02092aa8();
                        if (iVar4 <= 1) {
                            p->flag = 1;
                            func_02094fe0(8, 0x251e, 0, 0, 0);
                        } else {
                            iVar4 = func_020905f0();
                            if (iVar4 >= 5) {
                                p->flag = 1;
                                func_02094fe0(8, 0x251f, 0, 0, 0);
                            }
                        }
                        func_020eee24(2, 5, 1);
                        *piVar5 = 1;
                        break;
                    case 2:
                        iVar4 = func_020905f0();
                        if (iVar4 == 0) {
                            p->flag = 1;
                            func_02094fe0(8, 0x2520, 0, 0, 0);
                        } else {
                            iVar4 = func_02092aa8();
                            if (iVar4 >= 3) {
                                p->flag = 1;
                                func_02094fe0(8, 0x2521, 0, 0, 0);
                            }
                        }
                        func_020eee24(2, 6, 1);
                        *piVar5 = 2;
                        break;
                    case 3:
                        iVar4 = func_02092aa8();
                        if (iVar4 <= 1 && (iVar4 = func_020905f0(), iVar4 == 0)) {
                            p->flag = 1;
                            func_02094fe0(8, 0x2522, 0, 0, 0);
                        }
                        func_020eee24(2, 7, 1);
                        *piVar5 = 3;
                }
            }
            if (*piVar5 == -1) {
                return;
            }
            p->state = 4;
            func_020e57f0(0);
            func_0209edb4(0x22);
            p->h1c18 = bVar1;
            p->h1c1a = bVar2;
            return;
        case 4:
            p->cnt = p->cnt + 1;
            if (p->cnt <= 10) {
                return;
            }
            func_020eee24(2, 4, 0);
            func_020eee24(2, 5, 0);
            func_020eee24(2, 6, 0);
            func_020eee24(2, 7, 0);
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
            func_020e46ac();
            func_02094fb4();
            return;
        case 6:
            if (*(s32 *) (data_02154940 + 0x48bc) == 1) {
                *(s32 *) (*(s32 *) (data_021538b8 + 4) + 0x1c) = 1;
            }
            break;
    }
}
