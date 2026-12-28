/* compiler: 1.2/base */
/* func_ov001_0215c8fc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_ov001_0215c1fc[];
extern u8 data_ov001_0215c264[];

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
} Unk1;

typedef struct {
    u8 unk_00[0x48b8];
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

extern OvState *data_ov001_0215c560;
extern u8 *data_02159f08;
extern u8 data_0214d644[];
extern s32 func_020039c8(void);
extern void func_02112ffc(s32 a);
extern s32 func_02085d7c(s32 a, s32 b, s32 c);
extern void func_020907d0(s32 a, s32 b);
extern void func_02003c90(s32 a);
extern void func_0208df98(s32 a);
extern s32 func_02003a6c(void);
extern void func_ov001_0215bb90(void);
extern void func_ov001_0215ba94(void);
extern void func_ov001_0215b978(void);

void func_ov001_0215a9bc(void) {
    s32 bVar2;
    s32 iVar3;
    u32 uVar4;

    data_ov001_0215c560->state = data_ov001_0215c560->next;
    switch (data_ov001_0215c560->state) {
        case 0:
            if (func_020039c8() != 0) {
                data_ov001_0215c560->next = 1;
            }
            break;
        case 1:
            func_02112ffc(1);
            if (((Obj *) data_02159f08)->unk_48b8 == 1) {
                data_ov001_0215c560->next = 5;
                return;
            }
            iVar3 = -1;
            {
                u16 w = ((Unk1 *) data_0214d644)->unk_02;
                u8 d0 = data_0214d644[0];
                u8 d1 = data_0214d644[1];
                if ((w & 2) != 0) {
                    iVar3 = func_02085d7c(data_ov001_0215c560->c15c, d0, d1);
                }
            }
            if (iVar3 == 1 && data_ov001_0215c560->count > 0) {
                data_ov001_0215c560->f18  = 0;
                data_ov001_0215c560->f2c  = 1;
                data_ov001_0215c560->f10  = data_ov001_0215c560->count - 1;
                data_ov001_0215c560->next = 2;
                func_020907d0(0x47, 2);
                func_02112ffc(0);
                func_02112ffc(0);
            }
            if (iVar3 == 0) {
                if (data_ov001_0215c560->count < (s32) (data_ov001_0215c1fc[data_ov001_0215c560->idx] - 1)) {
                    data_ov001_0215c560->f18  = 1;
                    data_ov001_0215c560->f30  = 1;
                    data_ov001_0215c560->f10  = data_ov001_0215c560->count + 1;
                    data_ov001_0215c560->next = 2;
                    func_020907d0(0x47, 3);
                    func_02112ffc(0);
                    func_02112ffc(0);
                }
            }
            break;
        case 2:
            data_ov001_0215c560->f20 -= 0x2aaa;
            if (data_ov001_0215c560->f20 <= 0) {
                data_ov001_0215c560->f20 = 0;
                uVar4                    = (data_ov001_0215c264 + data_ov001_0215c560->idx * 14)[data_ov001_0215c560->f10];
                if (data_ov001_0215c560->c144 != uVar4) {
                    data_ov001_0215c560->c154 = uVar4;
                    data_ov001_0215c560->c158 = 0;
                }
                data_ov001_0215c560->next = 3;
            }
            break;
        case 3:
            bVar2 = 1;
            if (data_ov001_0215c560->f18 == 0) {
                data_ov001_0215c560->f1c += 0xcccc;
                if (data_ov001_0215c560->f1c < 0x100000) {
                    bVar2 = 0;
                } else {
                    data_ov001_0215c560->f1c = 0x100000;
                    data_ov001_0215c560->f2c = 0;
                }
            } else {
                data_ov001_0215c560->f1c -= 0xcccc;
                if (data_ov001_0215c560->f1c <= -0x100000) {
                    data_ov001_0215c560->f1c = -0x100000;
                    data_ov001_0215c560->f30 = 0;
                } else {
                    bVar2 = 0;
                }
            }
            data_ov001_0215c560->f24 -= 0xcccc;
            iVar3 = data_ov001_0215c560->f24;
            if (iVar3 <= -0x28000) {
                data_ov001_0215c560->f24 = -0x28000;
            } else {
                bVar2 = 0;
            }
            data_ov001_0215c560->f28 += 0xcccc;
            if (data_ov001_0215c560->f28 < 0x28000) {
                bVar2 = 0;
            } else {
                data_ov001_0215c560->f28 = 0x28000;
            }
            if (bVar2) {
                data_ov001_0215c560->count = data_ov001_0215c560->f10;
                func_ov001_0215bb90();
                data_ov001_0215c560->f1c  = 0;
                data_ov001_0215c560->next = 4;
            }
            break;
        case 4:
            data_ov001_0215c560->f20 += 0x2aaa;
            bVar2 = 1;
            if (data_ov001_0215c560->f20 >= 0x10000) {
                data_ov001_0215c560->f20 = 0x10000;
            } else {
                bVar2 = 0;
            }
            if (data_ov001_0215c560->count > 0) {
                data_ov001_0215c560->f24 += 0xcccc;
                if (data_ov001_0215c560->f24 >= 0) {
                    data_ov001_0215c560->f24 = 0;
                } else {
                    bVar2 = 0;
                }
            }
            if (data_ov001_0215c560->count < (s32) (data_ov001_0215c1fc[data_ov001_0215c560->idx] - 1)) {
                data_ov001_0215c560->f28 -= 0xcccc;
                if (data_ov001_0215c560->f28 <= 0) {
                    data_ov001_0215c560->f28 = 0;
                } else {
                    bVar2 = 0;
                }
            }
            if (bVar2) {
                data_ov001_0215c560->f18  = -1;
                data_ov001_0215c560->next = 1;
            }
            break;
        case 5:
            if (((Obj *) data_02159f08)->unk_48bc == 1) {
                func_02003c90(0x1e);
                func_0208df98(0x1e);
            }
            if (func_02003a6c() != 0) {
                data_ov001_0215c560->f8 = 1;
            }
            break;
    }
    func_ov001_0215ba94();
    func_ov001_0215b978();
}
