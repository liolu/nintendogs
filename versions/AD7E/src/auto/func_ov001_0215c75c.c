/* compiler: 1.2/base */
/* func_ov001_0215c8fc_usa from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_ov001_0215de1c[];
extern u8 data_ov001_0215de84[];

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
} Unk1;

typedef struct {
    u8 unk_00[0x48bc];
    s32 unk_48b8;
    s32 unk_48bc;
} Obj;

typedef struct {
    s16 idx;
    s16 state;
    s16 next;
    s16 unk_06;
    s32 f8;
    s32 count;
    s32 f10;
    s32 f14;
    s32 f18;
    s32 f1c;
    s32 f20;
    s32 f24;
    s32 f28;
    s32 f2c;
    s32 f30;
    u8 pad34[0xc144 - 0x34];
    s32 c144;
    s32 c148;
    s32 c14c;
    s32 c150;
    s32 c154;
    s32 c158;
    s32 c15c;
} OvState;

extern OvState *data_ov001_0215e0c0;
extern u8 *data_0215b8b4;
extern u8 data_0214f728[];
extern s32 func_02003a48(void);
extern void func_020e5890(s32 a);
extern s32 func_020864a0(s32 a, s32 b, s32 c);
extern void func_021192d4(s32 a, s32 b);
extern void func_02003d10(s32 a);
extern void func_021169fc(s32 a);
extern s32 func_02003aec(void);
extern void func_ov001_0215d668(void);
extern void func_ov001_0215d56c(void);
extern void func_ov001_0215d450(void);

void func_ov001_0215c75c(void) {
    s32 bVar2;
    s32 iVar3;
    u32 uVar4;

    data_ov001_0215e0c0->state = data_ov001_0215e0c0->next;
    switch (data_ov001_0215e0c0->state) {
        case 0:
            if (func_02003a48() != 0) {
                data_ov001_0215e0c0->next = 1;
            }
            break;
        case 1:
            func_020e5890(1);
            if (((Obj *) data_0215b8b4)->unk_48b8 == 1) {
                data_ov001_0215e0c0->next = 5;
                return;
            }
            iVar3 = -1;
            {
                u16 w = ((Unk1 *) data_0214f728)->unk_02;
                u8 d0 = data_0214f728[0];
                u8 d1 = data_0214f728[1];
                if ((w & 2) != 0) {
                    iVar3 = func_020864a0(data_ov001_0215e0c0->c15c, d0, d1);
                }
            }
            if (iVar3 == 1 && data_ov001_0215e0c0->count > 0) {
                data_ov001_0215e0c0->f18  = 0;
                data_ov001_0215e0c0->f2c  = 1;
                data_ov001_0215e0c0->f10  = data_ov001_0215e0c0->count - 1;
                data_ov001_0215e0c0->next = 2;
                func_021192d4(0x4f, 2);
                func_020e5890(0);
                func_020e5890(0);
            }
            if (iVar3 == 0) {
                if (data_ov001_0215e0c0->count < (s32) (data_ov001_0215de1c[data_ov001_0215e0c0->idx] - 1)) {
                    data_ov001_0215e0c0->f18  = 1;
                    data_ov001_0215e0c0->f30  = 1;
                    data_ov001_0215e0c0->f10  = data_ov001_0215e0c0->count + 1;
                    data_ov001_0215e0c0->next = 2;
                    func_021192d4(0x4f, 3);
                    func_020e5890(0);
                    func_020e5890(0);
                }
            }
            break;
        case 2:
            data_ov001_0215e0c0->f20 -= 0x2aaa;
            if (data_ov001_0215e0c0->f20 <= 0) {
                data_ov001_0215e0c0->f20 = 0;
                uVar4                    = (data_ov001_0215de84 + data_ov001_0215e0c0->idx * 14)[data_ov001_0215e0c0->f10];
                if (data_ov001_0215e0c0->c144 != uVar4) {
                    data_ov001_0215e0c0->c154 = uVar4;
                    data_ov001_0215e0c0->c158 = 0;
                }
                data_ov001_0215e0c0->next = 3;
            }
            break;
        case 3:
            bVar2 = 1;
            if (data_ov001_0215e0c0->f18 == 0) {
                data_ov001_0215e0c0->f1c += 0xcccc;
                if (data_ov001_0215e0c0->f1c < 0x100000) {
                    bVar2 = 0;
                } else {
                    data_ov001_0215e0c0->f1c = 0x100000;
                    data_ov001_0215e0c0->f2c = 0;
                }
            } else {
                data_ov001_0215e0c0->f1c -= 0xcccc;
                if (data_ov001_0215e0c0->f1c <= -0x100000) {
                    data_ov001_0215e0c0->f1c = -0x100000;
                    data_ov001_0215e0c0->f30 = 0;
                } else {
                    bVar2 = 0;
                }
            }
            data_ov001_0215e0c0->f24 -= 0xcccc;
            iVar3 = data_ov001_0215e0c0->f24;
            if (iVar3 <= -0x28000) {
                data_ov001_0215e0c0->f24 = -0x28000;
            } else {
                bVar2 = 0;
            }
            data_ov001_0215e0c0->f28 += 0xcccc;
            if (data_ov001_0215e0c0->f28 < 0x28000) {
                bVar2 = 0;
            } else {
                data_ov001_0215e0c0->f28 = 0x28000;
            }
            if (bVar2) {
                data_ov001_0215e0c0->count = data_ov001_0215e0c0->f10;
                func_ov001_0215d668();
                data_ov001_0215e0c0->f1c  = 0;
                data_ov001_0215e0c0->next = 4;
            }
            break;
        case 4:
            data_ov001_0215e0c0->f20 += 0x2aaa;
            bVar2 = 1;
            if (data_ov001_0215e0c0->f20 >= 0x10000) {
                data_ov001_0215e0c0->f20 = 0x10000;
            } else {
                bVar2 = 0;
            }
            if (data_ov001_0215e0c0->count > 0) {
                data_ov001_0215e0c0->f24 += 0xcccc;
                if (data_ov001_0215e0c0->f24 >= 0) {
                    data_ov001_0215e0c0->f24 = 0;
                } else {
                    bVar2 = 0;
                }
            }
            if (data_ov001_0215e0c0->count < (s32) (data_ov001_0215de1c[data_ov001_0215e0c0->idx] - 1)) {
                data_ov001_0215e0c0->f28 -= 0xcccc;
                if (data_ov001_0215e0c0->f28 <= 0) {
                    data_ov001_0215e0c0->f28 = 0;
                } else {
                    bVar2 = 0;
                }
            }
            if (bVar2) {
                data_ov001_0215e0c0->f18  = -1;
                data_ov001_0215e0c0->next = 1;
            }
            break;
        case 5:
            if (((Obj *) data_0215b8b4)->unk_48bc == 1) {
                func_02003d10(0x1e);
                func_021169fc(0x1e);
            }
            if (func_02003aec() != 0) {
                data_ov001_0215e0c0->f8 = 1;
            }
            break;
    }
    func_ov001_0215d56c();
    func_ov001_0215d450();
}
