/* compiler: 1.2/base */
/* func_ov001_0215c8fc from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    s16 idx;
    s16 state;
    s16 next;
    s16 pad6;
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

extern OvState *data_ov001_02159d60;
extern u8 *data_02153740;
extern u8 data_0214b024[];
extern u8 data_ov001_02159a64[];
extern u8 data_ov001_02159acc[];
extern s32 func_02003964(void);
extern void func_020af728(s32 a);
extern s32 func_020894f4(s32 a, s32 b, s32 c);
extern void func_020f0f90(s32 a, s32 b);
extern void func_02003c2c(s32 a);
extern void func_020ee7dc(s32 a);
extern s32 func_02003a08(void);
extern void func_ov001_021593f8(void);
extern void func_ov001_021592fc(void);
extern void func_ov001_021591e0(void);

void func_ov001_02158508(void) {
    s32 bVar2;
    s32 iVar3;
    u32 uVar4;

    data_ov001_02159d60->state = data_ov001_02159d60->next;
    switch (data_ov001_02159d60->state) {
        case 0:
            if (func_02003964() != 0) {
                data_ov001_02159d60->next = 1;
            }
            break;
        case 1:
            func_020af728(1);
            if (*(s32 *) (data_02153740 + 0x3528) == 1) {
                data_ov001_02159d60->next = 5;
                return;
            }
            iVar3 = -1;
            {
                u16 w = *(u16 *) (data_0214b024 + 2);
                u8 d0 = data_0214b024[0];
                u8 d1 = data_0214b024[1];
                if ((w & 2) != 0) {
                    iVar3 = func_020894f4(data_ov001_02159d60->c15c, d0, d1);
                }
            }
            if (iVar3 == 1 && data_ov001_02159d60->count > 0) {
                data_ov001_02159d60->f18  = 0;
                data_ov001_02159d60->f2c  = 1;
                data_ov001_02159d60->f10  = data_ov001_02159d60->count - 1;
                data_ov001_02159d60->next = 2;
                func_020f0f90(0x47, 2);
                func_020af728(0);
                func_020af728(0);
            }
            if (iVar3 == 0) {
                if (data_ov001_02159d60->count < (s32) (data_ov001_02159a64[data_ov001_02159d60->idx] - 1)) {
                    data_ov001_02159d60->f18  = 1;
                    data_ov001_02159d60->f30  = 1;
                    data_ov001_02159d60->f10  = data_ov001_02159d60->count + 1;
                    data_ov001_02159d60->next = 2;
                    func_020f0f90(0x47, 3);
                    func_020af728(0);
                    func_020af728(0);
                }
            }
            break;
        case 2:
            data_ov001_02159d60->f20 -= 0x2aaa;
            if (data_ov001_02159d60->f20 <= 0) {
                data_ov001_02159d60->f20 = 0;
                uVar4                    = (data_ov001_02159acc + data_ov001_02159d60->idx * 14)[data_ov001_02159d60->f10];
                if (data_ov001_02159d60->c144 != uVar4) {
                    data_ov001_02159d60->c154 = uVar4;
                    data_ov001_02159d60->c158 = 0;
                }
                data_ov001_02159d60->next = 3;
            }
            break;
        case 3:
            bVar2 = 1;
            if (data_ov001_02159d60->f18 == 0) {
                data_ov001_02159d60->f1c += 0xcccc;
                if (data_ov001_02159d60->f1c < 0x100000) {
                    bVar2 = 0;
                } else {
                    data_ov001_02159d60->f1c = 0x100000;
                    data_ov001_02159d60->f2c = 0;
                }
            } else {
                data_ov001_02159d60->f1c -= 0xcccc;
                if (data_ov001_02159d60->f1c <= -0x100000) {
                    data_ov001_02159d60->f1c = -0x100000;
                    data_ov001_02159d60->f30 = 0;
                } else {
                    bVar2 = 0;
                }
            }
            data_ov001_02159d60->f24 -= 0xcccc;
            iVar3 = data_ov001_02159d60->f24;
            if (iVar3 <= -0x28000) {
                data_ov001_02159d60->f24 = -0x28000;
            } else {
                bVar2 = 0;
            }
            data_ov001_02159d60->f28 += 0xcccc;
            if (data_ov001_02159d60->f28 < 0x28000) {
                bVar2 = 0;
            } else {
                data_ov001_02159d60->f28 = 0x28000;
            }
            if (bVar2) {
                data_ov001_02159d60->count = data_ov001_02159d60->f10;
                func_ov001_021593f8();
                data_ov001_02159d60->f1c  = 0;
                data_ov001_02159d60->next = 4;
            }
            break;
        case 4:
            data_ov001_02159d60->f20 += 0x2aaa;
            bVar2 = 1;
            if (data_ov001_02159d60->f20 >= 0x10000) {
                data_ov001_02159d60->f20 = 0x10000;
            } else {
                bVar2 = 0;
            }
            if (data_ov001_02159d60->count > 0) {
                data_ov001_02159d60->f24 += 0xcccc;
                if (data_ov001_02159d60->f24 >= 0) {
                    data_ov001_02159d60->f24 = 0;
                } else {
                    bVar2 = 0;
                }
            }
            if (data_ov001_02159d60->count < (s32) (data_ov001_02159a64[data_ov001_02159d60->idx] - 1)) {
                data_ov001_02159d60->f28 -= 0xcccc;
                if (data_ov001_02159d60->f28 <= 0) {
                    data_ov001_02159d60->f28 = 0;
                } else {
                    bVar2 = 0;
                }
            }
            if (bVar2) {
                data_ov001_02159d60->f18  = -1;
                data_ov001_02159d60->next = 1;
            }
            break;
        case 5:
            if (*(s32 *) (data_02153740 + 0x352c) == 1) {
                func_02003c2c(0x1e);
                func_020ee7dc(0x1e);
            }
            if (func_02003a08() != 0) {
                data_ov001_02159d60->f8 = 1;
            }
            break;
    }
    func_ov001_021592fc();
    func_ov001_021591e0();
}
