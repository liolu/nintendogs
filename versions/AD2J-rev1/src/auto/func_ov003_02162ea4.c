/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_02164e20 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 pad_0[0x20];
    s16 unk_20;
} Unk2;

typedef struct {
    u8 pad_0[0x7a];
    s16 unk_7a;
} Unk1;

typedef struct {
    u8 pad_0[0xa];
    u16 unk_0a;
    u8 pad_c[0x294];
    s32 unk_2a0;
    u8 pad_2a4[0x138];
    s32 unk_3dc;
    u8 pad_3e0[0x34];
    s32 unk_414;
    u8 pad_418[0x8];
    s32 unk_420;
    u8 pad_424[0x64];
    s32 unk_488;
    s32 unk_48c;
    u32 unk_490;
    u8 pad_494[0x14];
    s32 unk_4a8;
    s32 unk_4ac;
} Obj;

extern s32 func_020e2e24(void);
extern void func_020e17e0(u32);
extern void func_02038edc(u8 *);
extern s32 func_02036fbc(u8 *, s32);
extern s32 func_020366bc(u8 *, u8 *);
extern void func_0203e280(u8 *, s32, s32);
extern void func_02026b54(u8 *);
extern s32 func_020280ec(u8 *);
extern void func_020264bc(u8 *);
extern s32 func_020280f8(u8 *);
extern void func_02025d7c(u8 *);
extern void func_02024f98(u8 *, s32);
extern void func_02038ef8(u8 *);
extern void func_02026704(u8 *);
extern void func_0203e2b8(u8 *, s16);

static inline u8 SwapR(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

static inline void SwapByte(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

typedef struct {
    u32 w[3];
} T12;

void func_ov003_02162ea4(u8 *param_1) {
    s32 iVar3;
    s32 iVar6;
    s32 zz;
    s32 aa;
    s32 uVar4;
    s32 bVar2;

    ((Obj *) param_1)->unk_4a8 = 0;
    ((Obj *) param_1)->unk_2a0 = ((Obj *) param_1)->unk_2a0 - ((Obj *) param_1)->unk_4a8;
    ((Obj *) param_1)->unk_414 = ((Obj *) param_1)->unk_414 - ((Obj *) param_1)->unk_4a8;
    ((Obj *) param_1)->unk_420 = ((Obj *) param_1)->unk_420 - ((Obj *) param_1)->unk_4a8;
    ((Obj *) param_1)->unk_4ac = ((Obj *) param_1)->unk_4ac + 1;
    bVar2                      = func_020e2e24();
    if (bVar2) {
        func_020e17e0((u32) ((Obj *) param_1)->unk_4a8);
    }
    iVar6 = ((Unk1 *) data_02153720)->unk_7a;
    if (iVar6 < 0 || ((Unk2 *) data_02156080)->unk_20 <= iVar6) {
        iVar6 = 0;
    } else {
        iVar6 = *(s32 *) (data_02156080 + iVar6 * 4 + 4);
    }
    if (iVar6 != 0) {
        *(T12 *) (param_1 + 0x26c) = *(T12 *) ((u8 *) iVar6 + 0xbc);
        *(T12 *) (param_1 + 0x3d8) = *(T12 *) (param_1 + 0x26c);
    }
    switch (((Obj *) param_1)->unk_488) {
        case 0:
            func_02038edc(param_1);
            iVar6 = func_02036fbc(param_1, 0x314);
            iVar3 = func_020366bc(param_1, param_1 + 0x3d8);
            if (iVar3 < 0x3000) {
                ((Obj *) param_1)->unk_488 = 1;
                ((Obj *) param_1)->unk_48c = 0;
                func_0203e280(param_1, 0, 0);
                func_02026b54(param_1);
            } else {
                iVar3 = func_020280ec(param_1);
                if (iVar6 < iVar3 * 3) {
                    zz                         = 0;
                    aa                         = 0x8e;
                    ((Obj *) param_1)->unk_488 = 3;
                    ((Obj *) param_1)->unk_48c = zz;
                    SwapByte(5, (u8 *) (param_1 + 0xac));
                    func_0203e280(param_1, zz, aa);
                    func_020264bc(param_1);
                }
            }
            break;
        case 1:
            uVar4 = func_020280f8(param_1);
            if (((Obj *) param_1)->unk_3dc > ((s32) ((((s64) uVar4) * (s64) 0x300c + 0x800) >> 12))) {
                func_0203e280(param_1, 0, 0x85);
            } else {
                uVar4 = func_020280f8(param_1);
                if (((Obj *) param_1)->unk_3dc > ((s32) ((((s64) uVar4) * (s64) 0x2008 + 0x800) >> 12))) {
                    func_0203e280(param_1, 0, 0x86);
                } else {
                    func_0203e280(param_1, 0, 0x87);
                }
            }
            uVar4 = func_020280f8(param_1);
            iVar6 = func_020366bc(param_1, param_1 + 0x3d8);
            if (iVar6 < ((s32) ((((s64) uVar4) * (s64) 0x300c + 0x800) >> 12))) {
                SwapR(0x10, (u8 *) (param_1 + 0xac));
            } else {
                SwapR(7, (u8 *) (param_1 + 0xac));
            }
            ((Obj *) param_1)->unk_48c = ((Obj *) param_1)->unk_48c + 1;
            if (0x3c < ((Obj *) param_1)->unk_48c) {
                ((Obj *) param_1)->unk_488 = 2;
                ((Obj *) param_1)->unk_48c = 0;
                iVar6                      = *data_0214b484 * 0x10dcd + 1;
                *data_0214b484             = iVar6;
                if ((u16) (((u32) iVar6 << 16) >> 31) != 0) {
                    uVar4                      = func_020280ec(param_1);
                    ((Obj *) param_1)->unk_490 = ((s32) ((((s64) uVar4) * (s64) 0x120 + 0x800) >> 12));
                } else {
                    uVar4                      = func_020280ec(param_1);
                    ((Obj *) param_1)->unk_490 = -((s32) ((((s64) uVar4) * (s64) 0x120 + 0x800) >> 12));
                }
                SwapByte(5, (u8 *) (param_1 + 0xac));
                func_0203e280(param_1, 0, 0x8e);
                func_02025d7c(param_1);
            }
            break;
        case 2:
            func_02024f98(param_1, (s32) ((Obj *) param_1)->unk_490);
            *(T12 *) (param_1 + 0x278) = *(T12 *) (param_1 + 0x26c);
            func_02038ef8(param_1);
            func_02036fbc(param_1, 0x310);
            *(T12 *) (param_1 + 0x26c) = *(T12 *) (param_1 + 0x278);
            ((Obj *) param_1)->unk_48c = ((Obj *) param_1)->unk_48c + 1;
            if (0xf < ((Obj *) param_1)->unk_48c) {
                ((Obj *) param_1)->unk_488 = 0;
                ((Obj *) param_1)->unk_48c = 0;
                SwapByte(5, (u8 *) (param_1 + 0xac));
                func_0203e280(param_1, 0, 0x12);
                func_02026704(param_1);
            }
            break;
        case 3:
            ((Obj *) param_1)->unk_48c = ((Obj *) param_1)->unk_48c + 1;
            if (0x1e < ((Obj *) param_1)->unk_48c) {
                ((Obj *) param_1)->unk_488 = 0;
                ((Obj *) param_1)->unk_48c = 0;
                SwapByte(5, (u8 *) (param_1 + 0xac));
                func_0203e280(param_1, 0, 0x12);
                func_02026704(param_1);
            }
            break;
    }
    if (*(u16 *) ((u8 *) param_1 + 0x10a) != 100) {
        return;
    }
    func_0203e2b8(param_1, 0x4c3);
}
