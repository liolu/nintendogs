/* compiler: 1.2/base */
/* func_020795d8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0xc];
    s32 unk_0c;
    s32 unk_10;
} Obj;


extern void func_02079428(s32 *dst, u32 flags, u32 *src, u8 *obj);
extern void func_020795a4(s32 *dst, u32 flags, u32 *src, u8 *obj);
extern void func_02079cd4(s32 *p);
extern void func_020788ec(s32 *dst, u32 flags, u32 *src, u8 *obj);
extern void func_02078c38(s32 *dst, u32 flags, u32 *src, u8 *obj);
extern s32 func_0207874c(s32 *dst, u8 *a, u8 *b, u32 c);
extern void func_02079b0c(s32 *p);
extern void func_02079040(s32 *dst, u32 flags, u32 *src, u8 *obj);
extern void func_020791f8(s32 *dst, u32 flags, u32 *src, u8 *obj);
extern void func_02079c6c(s32 *p);

void func_02079730(Obj *param_1, s32 param_2, u32 param_3, s32 *param_4, s32 *param_5) {
    int bVar1;
    u32 uVar2;
    s32 uVar7;
    u8 *iVar3;
    u32 *puVar4;
    s32 buf[6];

    uVar2 = *(u16 *) ((u8 *) param_1 + param_2 * 2 + 0x14);
    uVar7 = *(u32 *) ((u8 *) param_1 + uVar2);
    iVar3 = (u8 *) param_1 + uVar2;
    if ((uVar7 & 1) != 0) {
        *param_4 = 7;
    } else {
        puVar4 = (u32 *) (iVar3 + 4);
        if ((param_3 & 0xfff) != 0 && (*(u32 *) (8 + (u8 *) param_1) & 1) != 0) {
            bVar1 = 1;
        } else {
            bVar1 = 0;
        }
        *param_4 = 0;
        if ((uVar7 & 6) == 0) {
            if ((uVar7 & 8) == 0) {
                if (bVar1) {
                    func_02079428(param_4 + 0x13, param_3, puVar4, (u8 *) param_1);
                } else {
                    func_020795a4(param_4 + 0x13, param_3, puVar4, (u8 *) param_1);
                }
                puVar4 += 2;
            } else {
                param_4[0x13] = *puVar4;
                puVar4 += 1;
            }
            if ((uVar7 & 0x10) == 0) {
                if (bVar1) {
                    func_02079428(param_4 + 0x14, param_3, puVar4, (u8 *) param_1);
                } else {
                    func_020795a4(param_4 + 0x14, param_3, puVar4, (u8 *) param_1);
                }
                puVar4 += 2;
            } else {
                param_4[0x14] = *puVar4;
                puVar4 += 1;
            }
            if ((uVar7 & 0x20) == 0) {
                if (bVar1) {
                    func_02079428(param_4 + 0x15, param_3, puVar4, (u8 *) param_1);
                } else {
                    func_020795a4(param_4 + 0x15, param_3, puVar4, (u8 *) param_1);
                }
                puVar4 += 2;
            } else {
                param_4[0x15] = *puVar4;
                puVar4 += 1;
            }
        } else if ((uVar7 & 2) != 0) {
            *param_4 = *param_4 | 4;
        } else {
            func_02079cd4(param_4);
        }
        if ((uVar7 & 0xc0) == 0) {
            if ((uVar7 & 0x100) == 0) {
                if (bVar1) {
                    func_020788ec(param_4 + 10, param_3, puVar4, (u8 *) param_1);
                } else {
                    func_02078c38(param_4 + 10, param_3, puVar4, (u8 *) param_1);
                }
                puVar4 = puVar4 + 2;
            } else {
                iVar3 = (u8 *) func_0207874c(param_4 + 10, (u8 *) param_1 + param_1->unk_0c,
                                             (u8 *) param_1 + param_1->unk_10, *puVar4);
                if (iVar3 != 0) {
                    s32 a15       = param_4[15];
                    s32 a10       = param_4[10];
                    s32 a13       = param_4[13];
                    s32 a12       = param_4[12];
                    s32 a11       = param_4[11];
                    s32 a14       = param_4[14];
                    param_4[0x10] = (a11 * a15 - a12 * a14) >> 12;
                    param_4[0x11] = (a12 * a13 - a10 * a15) >> 12;
                    param_4[0x12] = (a10 * a14 - a11 * a13) >> 12;
                }
                puVar4 += 1;
            }
        } else if ((uVar7 & 0x40) != 0) {
            *param_4 = *param_4 | 2;
        } else {
            func_02079b0c(param_4);
        }
        if ((uVar7 & 0x600) == 0) {
            if ((uVar7 & 0x800) == 0) {
                if (bVar1) {
                    func_02079040(&buf[0], param_3, puVar4, (u8 *) param_1);
                } else {
                    func_020791f8(&buf[0], param_3, puVar4, (u8 *) param_1);
                }
                param_5[0] = buf[0];
                param_5[3] = buf[1];
            } else {
                param_5[0] = puVar4[0];
                param_5[3] = puVar4[1];
            }
            if ((uVar7 & 0x1000) == 0) {
                if (bVar1) {
                    func_02079040(&buf[2], param_3, puVar4 + 2, (u8 *) param_1);
                } else {
                    func_020791f8(&buf[2], param_3, puVar4 + 2, (u8 *) param_1);
                }
                param_5[1] = buf[2];
                param_5[4] = buf[3];
            } else {
                param_5[1] = puVar4[2];
                param_5[4] = puVar4[3];
            }
            if ((uVar7 & 0x2000) == 0) {
                if (bVar1) {
                    func_02079040(&buf[4], param_3, puVar4 + 4, (u8 *) param_1);
                } else {
                    func_020791f8(&buf[4], param_3, puVar4 + 4, (u8 *) param_1);
                }
                param_5[2] = buf[4];
                param_5[5] = buf[5];
            } else {
                param_5[2] = puVar4[4];
                param_5[5] = puVar4[5];
            }
        } else if ((0x200 & uVar7) != 0) {
            *param_4 = *param_4 | 1;
        } else {
            func_02079c6c(param_4);
            return;
        }
    }
}
