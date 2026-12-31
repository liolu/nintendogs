/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_02178d70 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad_0[0xa4];
    s8 unk_a4;
    u8 pad_a5[0x15];
    s8 unk_ba;
    u8 pad_bb[0x4f];
    u16 unk_10a;
    u8 pad_10c[0x150];
    u32 unk_25c;
    u8 pad_260[0x4];
    s32 unk_264;
    u8 pad_268[0x224];
    s32 unk_48c;
    s32 unk_490;
    u8 pad_494[0x460];
    s32 unk_8f4;
} Obj;

extern void func_02038ef8(u8 *p);
extern void func_02036fbc(u8 *p, s32 a);
extern void func_02092f20(u8 *a, u8 *b);
extern s32 func_02035268(u8 *p, s32 a);
extern s32 func_02035294(u8 *p, s32 a);
extern s32 func_020351a0(u8 *p);
extern void func_0203e280(u8 *p, s32 a, s32 b);
extern void func_0202643c(u8 *p);
extern void func_02025dfc(u8 *p);
extern void func_ov002_0216981c(u8 *p);
extern void func_ov002_02169914(u8 *p);
extern s32 func_020352c0(u8 *p, s32 a);
extern u32 func_020280ec(u8 *p);
extern void func_02024ce8(u8 *p, s32 a, s32 b, s32 c);
extern void func_02022b38(u8 *p);
extern void func_ov002_0217582c(u8 *p, s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h, s32 i, s32 j, s32 k);
extern u8 *data_0214b480;
extern u32 *data_0214b484;

void func_ov002_021749c4(u8 *param_1, s32 param_2) {
    Obj *p = (Obj *) (param_1);
    u32 uVar3;

    switch (p->unk_490) {
        case 0:
        case 4:
        default:
            func_02038ef8((u8 *) p);
            func_02036fbc((u8 *) p, 0x100);
            func_02092f20(data_0214b480, (u8 *) p + 0x3d8);
            if (p->unk_10a != 0 && p->unk_ba == 0) {
                func_0203e280((u8 *) p, 0, 0x17d);
                p->unk_490 = 1;
            }
            break;
        case 1:
            if (func_02035268((u8 *) p, 13) != 0) {
                func_02038ef8((u8 *) p);
                func_02036fbc((u8 *) p, 0x100);
            }
            func_02092f20(data_0214b480, (u8 *) p + 0x3d8);
            if (func_020351a0((u8 *) p) != 0) {
                func_0203e280((u8 *) p, 0, 0x17e);
                p->unk_490 = 3;
            }
            break;
        case 2:
            if (func_02035294((u8 *) p, 0x14) != 0 && func_02035268((u8 *) p, 0x28) != 0) {
                func_02038ef8((u8 *) p);
                func_02036fbc((u8 *) p, 0x100);
            }
            func_02092f20(data_0214b480, (u8 *) p + 0x3d8);
            if (func_020351a0((u8 *) p) != 0) {
                func_0203e280((u8 *) p, 0, 0x17e);
                func_0202643c((u8 *) p);
                p->unk_490 = 3;
            }
            break;
        case 5:
        case 6:
            if (func_020352c0((u8 *) p, 8) != 0) {
                uVar3      = func_020280ec((u8 *) p);
                p->unk_25c = ((u32) ((((s64) (s32) uVar3) * (-49) + 0x800) >> 12));
                p->unk_264 = (s32) p->unk_25c * -5;
            }
            if (p->unk_490 == 5) {
                uVar3 = func_020280ec((u8 *) p);
                func_02024ce8((u8 *) p, 8, 0x1a, ((u32) ((((s64) (s32) uVar3) * (318) + 0x800) >> 12)));
            } else {
                uVar3 = func_020280ec((u8 *) p);
                func_02024ce8((u8 *) p, 8, 0x1a, -((u32) ((((s64) (s32) uVar3) * (318) + 0x800) >> 12)));
            }
            if (func_020351a0((u8 *) p) != 0) {
                func_0203e280((u8 *) p, 0, 0x17e);
                p->unk_490 = 3;
            }
            break;
        case 3:
            uVar3          = *data_0214b484 * 0x10dcd + 1;
            *data_0214b484 = uVar3;
            uVar3          = (u16) (((u16) uVar3 * 100u) >> 16);
            func_02092f20(data_0214b480, (u8 *) p + 0x3d8);
            if (uVar3 == 0) {
                if (p->unk_a4 == 1) {
                    func_0203e280((u8 *) p, 0, 0x181);
                    func_02025dfc((u8 *) p);
                    if (param_2 != 0) {
                        func_ov002_02169914((u8 *) p);
                    } else {
                        func_ov002_0216981c((u8 *) p);
                    }
                    p->unk_490 = 2;
                }
            } else if (uVar3 == 1) {
                if (p->unk_a4 == 1) {
                    func_0203e280((u8 *) p, 0, 0x182);
                    p->unk_490 = 5;
                }
            } else if (uVar3 == 2) {
                if (p->unk_a4 == 1) {
                    func_0203e280((u8 *) p, 0x0, 0x183);
                    p->unk_490 = 6;
                }
            } else if (uVar3 <= 20) {
                func_0203e280((u8 *) p, 0x0, 0x17f);
            }
            p->unk_48c = p->unk_48c + 1;
            if (p->unk_48c > 60) {
                p->unk_490 = 4;
            }
            break;
    }
    func_02022b38((u8 *) p);
    func_ov002_0217582c((u8 *) p, 0, 0x1ff, 1, 1, 1, 1, (p->unk_490 == 4), 0x30, 0, 3, 0);
}
