/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov002_0218c854 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 pad_0[0x2];
    u16 unk_02;
} Unk2;

typedef struct {
    u8 pad_0[0x1c];
    s32 unk_1c;
} Unk1;

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) (p) = (u8) (v);
    return old;
}

typedef struct {
    s32 v[3];
} T3;

typedef struct {
    u8 pad_0[0xa];
    u16 unk_0a;
    u8 pad_c[0x7c];
    s8 unk_88;
    u8 pad_89[0xa];
    u8 unk_93;
    u8 pad_94[0x11];
    u8 unk_a5;
    u8 pad_a6[0x6];
    u8 unk_ac;
    u8 pad_ad[0x17];
    u8 unk_c4;
    u8 pad_c5[0x2b];
    s16 unk_f0;
    u8 pad_f2[0x8];
    s16 unk_fa;
    u16 unk_fc;
    u8 pad_fe[0x24];
    u16 unk_122;
    u8 pad_124[0xc];
    u16 unk_130;
    u8 pad_132[0x1e];
    s16 unk_150;
    u8 pad_152[0x286];
    T3 t3b4;
    u8 pad_3e4[0xa4];
    s32 unk_488;
    s32 unk_48c;
    s32 unk_490;
    s32 unk_494;
    u8 pad_498[0x10];
    s32 unk_4a8;
} Obj;

extern void func_02035ff4(Obj *);
extern s32 func_020352c0(Obj *, s32);
extern void func_020eae44(s32 *, s32, s32);
extern void func_02027f54(Obj *, s32, s32);
extern s32 func_020351a0(Obj *);
extern void func_0203e280(Obj *, s32, s32);
extern s32 func_0202d5d0(Obj *);
extern void func_020f1c84(Obj *, s32);
extern s16 func_0203b6e4(Obj *);
extern s32 func_020234c4(Obj *, s32, s32);
extern s32 func_020240d0(Obj *, s32);
extern void func_020f1b0c(Obj *, s32, u32);
extern s32 func_02027fdc(Obj *, s32);
extern s32 func_020286ec(Obj *, s32, s32);
extern s32 func_0202c938(Obj *, s32);
extern s32 func_02044630(void);
extern void func_0203e2b8(Obj *, s32);

void func_ov002_0218a8d4(Obj *p) {
    s32 iVar2;
    s32 iVar3;
    u32 uVar6;
    s16 sVar1;

    func_02035ff4(p);
    iVar2   = ((Unk1 *) data_02153720)->unk_1c;
    p->t3b4 = *(T3 *) (iVar2 + 0x30);
    if (p->unk_fa == 0x22) {
        p->unk_490 = 400;
    }
    iVar2 = (s32) p->unk_150;
    if (iVar2 > 0x110) {
        goto else_b;
    }
    if (iVar2 < 0x10e) {
        goto end_b;
    }
    if (iVar2 == 0x10e) {
        goto succ;
    }
    if (iVar2 == 0x10f) {
        goto succ;
    }
    if (iVar2 != 0x110) {
        goto end_b;
    }
    goto succ;
else_b:
    if (iVar2 == 0x14c) {
        if (p->unk_fa == 0x22) {
            uVar6          = *data_0214b484 * 0x10dcd + 1;
            *data_0214b484 = uVar6;
            iVar2          = func_02027fdc(p, 2);
            p->unk_48c     = ((s32) (u16) (((u32) (u16) uVar6 * 0x1388u) >> 16) - iVar2) >> 7;
            p->unk_488     = p->unk_48c;
            if (p->unk_488 <= 0) {
                p->unk_488 = 1;
            }
            p->unk_fa = 0;
        }
        if (0 < p->unk_488 && (p->unk_488 = p->unk_488 - 1, p->unk_488 == 0)) {
            if (p->unk_48c < 10) {
                func_0203e280(p, 0, 0x10e);
                SwapByte(0, (u8 *) &p->unk_ac);
                p->unk_488 = 5;
                p->unk_48c = 0x11;
            } else if (p->unk_48c < 0x14) {
                func_0203e280(p, 0, 0x10f);
                SwapByte(0, (u8 *) &p->unk_ac);
                p->unk_488 = 10;
                p->unk_48c = 0x11;
            } else {
                func_0203e280(p, 0, 0x110);
                SwapByte(0, (u8 *) &p->unk_ac);
                p->unk_488 = 15;
                p->unk_48c = 0x12;
            }
        }
    }
    goto end_b;
succ:
    p->unk_fa = 0;
    iVar2     = func_020352c0(p, (s16) p->unk_488);
    if (iVar2 != 0) {
        func_020eae44((s32 *) ((u8 *) p + 0x958), p->unk_48c, p->unk_4a8);
        func_02027f54(p, 2, 50);
    }
    iVar2 = func_020351a0(p);
    if (iVar2 != 0) {
        func_0203e280(p, 0, 0x14c);
        SwapByte(5, (u8 *) &p->unk_ac);
        {
            s32 zero   = 0;
            p->unk_488 = zero;
            p->unk_48c = zero;
        }
    }
end_b:
    if ((*(u16 *) ((u8 *) p + 0x10a)) > 10 && (iVar2 = func_0202d5d0(p), iVar2 != 0)) {
        switch (p->unk_c4) {
            case 1:
                iVar2 = (s16) (p->unk_f0 - 91);
                if (iVar2 != p->unk_494) {
                    p->unk_494 = iVar2;
                    func_020f1c84(p, iVar2);
                }
                p->unk_130 = p->unk_130 + 1;
                if (0x78 < p->unk_490) {
                    p->unk_490 = 0x78;
                }
                break;
            case 3:
                iVar2 = (s16) (p->unk_f0 - 91);
                if (iVar2 != p->unk_494) {
                    sVar1      = func_0203b6e4(p);
                    iVar3      = func_020234c4(p, (s32) sVar1, 1);
                    iVar3      = func_020240d0(p, iVar3);
                    p->unk_494 = iVar2;
                    if (iVar3 != 0) {
                        func_020f1b0c(p, iVar2, (u32) ((Unk2 *) iVar3)->unk_02);
                    }
                }
                break;
        }
    }
    if (func_020286ec(p, 1, 0) != 0) {
        return;
    }
    if (func_0202d5d0(p) == 0 && func_0202c938(p, 1) != 0) {
        return;
    }
    p->unk_490 = p->unk_490 - 1;
    if (0 < p->unk_490) {
        return;
    }
    if (((*(u16 *) 0x04000304 & 0x8000) >> 15) == 0 && (iVar2 = func_02044630(), p->unk_88 == iVar2)) {
        func_0203e2b8(p, 0xef);
        return;
    }
    func_0203e2b8(p, 0x4d);
}
