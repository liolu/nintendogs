/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020dc028 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad_0[0x4];
    s32 unk_04;
} Unk3;

typedef struct {
    u8 pad_0[0x2];
    u16 unk_02;
} Unk2;

typedef struct {
    u8 pad_0[0x34cc];
    s32 unk_34d0;
    u8 pad_34d4[0x54];
    s32 unk_3528;
    s32 unk_352c;
    u8 pad_3530[0x1390];
} Unk1;

typedef struct {
    u8 pad_0[0x6c];
    s16 unk_6c;
} Obj;

extern u8 *data_021554e8;
extern u8 *data_02156a18;
extern u8 data_02149e64[];
extern u8 *data_021554a8;

extern void func_020e9d68(u32);
extern s32 func_020f2c50(s32, u32, u32);
extern s32 func_0210263c(void);
extern void func_021071f8(u32, u32, u32, u32, u32);
extern void func_020f309c(s32, s32, s32);
extern s32 func_02104b64(void);
extern void func_020e8c94(void);
extern void func_021071cc(void);
extern void func_0200ecb4(u32);

typedef struct Ctx {
    s32 f0;
    s32 cnt;
    s32 f8;
    s32 flag;
    s32 state;
    u8 gap14[0x888 - 0x14];
    u16 h1c18;
    u16 h1c1a;
} Ctx;

void func_020bbc3c(s32 param_1) {
    Ctx *p = (Ctx *) param_1;
    s32 *piVar5;
    u32 bVar1;
    u32 bVar2;
    s32 bVar3;
    s32 iVar4;

    piVar5 = (s32 *) ((u8 *) p + 0x960);
    switch (p->state) {
        case 0:
        case 1:
        case 2:
            break;
        case 3:
            bVar3 = 1;
            if (((Obj *) data_02156a18)->unk_6c != 1 && ((Obj *) data_02156a18)->unk_6c != 8) {
                bVar3 = 0;
            }
            if (bVar3) {
                func_020e9d68(0);
                return;
            }
            func_020e9d68(1);
            if (((Unk1 *) data_021554e8)->unk_3528 == 1) {
                p->state = 6;
                return;
            }
            if (((Unk1 *) data_021554e8)->unk_34d0 == 0) {
                return;
            }
            bVar1 = data_02149e64[0];
            bVar2 = data_02149e64[1];
            iVar4 = func_020f2c50(2, bVar1, bVar2);
            if ((((Unk2 *) data_02149e64)->unk_02 & 2) != 0) {
                switch (iVar4) {
                    case 0:
                        iVar4 = func_0210263c();
                        if (iVar4 == 0) {
                            p->flag = 1;
                            func_021071f8(8, 0x2520, 0, 0, 0);
                        }
                        func_020f309c(2, 4, 1);
                        *piVar5 = 0;
                        break;
                    case 1:
                        iVar4 = func_02104b64();
                        if (iVar4 <= 1) {
                            p->flag = 1;
                            func_021071f8(8, 0x251e, 0, 0, 0);
                        } else {
                            iVar4 = func_0210263c();
                            if (iVar4 >= 5) {
                                p->flag = 1;
                                func_021071f8(8, 0x251f, 0, 0, 0);
                            }
                        }
                        func_020f309c(2, 5, 1);
                        *piVar5 = 1;
                        break;
                    case 2:
                        iVar4 = func_0210263c();
                        if (iVar4 == 0) {
                            p->flag = 1;
                            func_021071f8(8, 0x2520, 0, 0, 0);
                        } else {
                            iVar4 = func_02104b64();
                            if (iVar4 >= 3) {
                                p->flag = 1;
                                func_021071f8(8, 0x2521, 0, 0, 0);
                            }
                        }
                        func_020f309c(2, 6, 1);
                        *piVar5 = 2;
                        break;
                    case 3:
                        iVar4 = func_02104b64();
                        if (iVar4 <= 1 && (iVar4 = func_0210263c(), iVar4 == 0)) {
                            p->flag = 1;
                            func_021071f8(8, 0x2522, 0, 0, 0);
                        }
                        func_020f309c(2, 7, 1);
                        *piVar5 = 3;
                }
            }
            if (*piVar5 == -1) {
                return;
            }
            p->state = 4;
            func_020e9d68(0);
            func_0200ecb4(0x22);
            p->h1c18 = bVar1;
            p->h1c1a = bVar2;
            return;
        case 4:
            p->cnt = p->cnt + 1;
            if (p->cnt <= 10) {
                return;
            }
            func_020f309c(2, 4, 0);
            func_020f309c(2, 5, 0);
            func_020f309c(2, 6, 0);
            func_020f309c(2, 7, 0);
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
            func_020e8c94();
            func_021071cc();
            return;
        case 6:
            if (((Unk1 *) data_021554e8)->unk_352c == 1) {
                *(s32 *) (((Unk3 *) data_021554a8)->unk_04 + 0x1c) = 1;
            }
            break;
    }
}
