/* compiler: 1.2/base -pragma "avoid_byte strb" -pragma "opt_common_subs off" */
/* func_ov003_0218b6f4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 pad_0[0x88];
    s8 unk_88;
    u8 pad_89[0x67];
    s16 unk_f0;
    u8 pad_f2[0x16];
    u16 unk_108;
    u8 pad_10a[0x20];
    u16 unk_12a;
    u16 unk_12c;
    u8 pad_12e[0x2ae];
    s32 unk_3dc;
} Unk2;

typedef struct {
    u8 pad_0[0x1c];
    s32 unk_1c;
    u8 pad_20[0x74];
    s32 unk_94;
    s32 unk_98;
} Unk1;

typedef struct {
    s32 unk_00;
    u8 pad_4[0x48];
    s32 unk_4c;
    u8 pad_50[0x18];
} Obj;

typedef struct {
    u32 w[3];
} T3;

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

extern s32 func_020cdcec(s32 a, s32 b, s32 c);
extern void func_0209924c(s32 a, s32 b, s32 c);
extern void func_01ff832c(s32 a, s32 b, s32 c, s32 d);
extern s32 func_02099208(s32 a, s32 b);
extern void func_ov002_02186c30(s32 a, s32 b);
extern s32 func_02031a70(s32 a);
extern s32 func_020cdbf8(s32 a, s32 b, s32 c);
extern void func_02038f00(s32 a);
extern void func_0204dee8(s32 a);
extern u32 func_ov002_0218775c(s32 a);
extern s32 func_02030730(s32 a);
extern s32 func_02041a0c(s32 a);
extern void func_02047c30(s32 a, s32 b);
extern s32 func_02032b7c(s32 a);
extern s32 func_0202c748(s32 a, s32 b);
extern s32 func_02033ecc(s32 a);
extern u32 func_0203d650(s32 a);
extern u32 func_ov002_0218661c(s32 a);

u32 func_ov002_021862d4(int param_1) {
    s32 a0[3];
    s32 a1[3];
    s32 a2[3];
    s32 iVar4;
    s32 iVar6;
    u32 uVar5;
    s32 bVar2;
    s32 t;
    u32 uq;

    a0[0] = *(u32 *) ((u8 *) data_021520d0 + 0x4c);
    a0[1] = *(u32 *) ((u8 *) data_021520d0 + 0x58);
    a0[2] = *(u32 *) ((u8 *) data_021520d0 + 0x64);
    func_020cdcec(data_0214a670, (s32) a1, param_1 + 0x2f4);
    func_0209924c((s32) a1, param_1 + 0x2f4, (s32) a1);
    iVar4      = ((Unk1 *) data_021554c8)->unk_1c;
    *(T3 *) a2 = *(T3 *) (iVar4 + 0x30);
    func_01ff832c(0x3000, (s32) a1, (s32) a2, param_1 + 0x3d8);
    ((Unk2 *) param_1)->unk_3dc += a1[1] * 3 - 0x5000;
    uVar5 = func_02099208((s32) a1, (s32) a0);
    if ((s32) uVar5 > 0) {
        ((Unk2 *) param_1)->unk_108 = 0xf400;
    } else {
        ((Unk2 *) param_1)->unk_108 = 0xc00;
    }
    func_ov002_02186c30(param_1, 1);
    iVar4 = func_02031a70(param_1);
    iVar6 = func_02031a70(param_1);
    iVar4 = func_020cdbf8(data_0214a670, param_1 + 0x390,
                          ((s32) (((s64) (((s32) (((s64) iVar6 * (iVar4) + 0x800) >> 12))) * (0x1004) + 0x800) >> 12)));
    if (iVar4 == 0) {
        ((Unk2 *) param_1)->unk_12a = ((Unk2 *) param_1)->unk_12a + 1;
    } else {
        ((Unk2 *) param_1)->unk_12a = 0;
    }
    iVar4 = ((Unk1 *) data_021554c8)->unk_98;
    iVar6 = ((Unk1 *) data_021554c8)->unk_94;
    if (iVar4 <= 0) {
        iVar4 = -iVar4;
    }
    if (iVar6 <= 0) {
        iVar6 = -iVar6;
    }
    if (iVar6 + iVar4 > 2) {
        ((Unk2 *) param_1)->unk_12c = ((Unk2 *) param_1)->unk_12c + 1;
    } else {
        {
            if (((Unk2 *) param_1)->unk_12c != 0) {
                ((Unk2 *) param_1)->unk_12c = ((Unk2 *) param_1)->unk_12c - 1;
            }
        }
    }
    func_02038f00(param_1);
    if (((Unk2 *) param_1)->unk_12a <= 2) {
        SwapByte(1, (u8 *) (param_1 + 0xa2));
    } else {
        SwapByte(0, (u8 *) (param_1 + 0xa2));
    }
    if (((Unk2 *) param_1)->unk_12a > 20) {
        func_0204dee8(((Unk2 *) param_1)->unk_88);
        return func_ov002_0218775c(param_1);
    }
    bVar2 = func_02030730(param_1);
    if (bVar2 != 0) {
        func_0204dee8(((Unk2 *) param_1)->unk_88);
        iVar4 = func_02041a0c(param_1);
        switch (iVar4) {
            case 0:
                func_02047c30(param_1, 0x30f);
                break;
            case 1:
                func_02047c30(param_1, 0x311);
                break;
            case 2:
                func_02047c30(param_1, 0x312);
                break;
            case 3:
                func_02047c30(param_1, 0x313);
                break;
        }
        if (((Unk2 *) param_1)->unk_f0 == 1) {
            return func_02032b7c(param_1);
        }
        t = func_0202c748(param_1, 1);
        if (t == 0) {
            return t;
        }
        return func_02032b7c(param_1);
    }
    t = func_02033ecc(param_1);
    if (t != 0) {
        func_0204dee8(((Unk2 *) param_1)->unk_88);
        func_02047c30(param_1, 858);
        return func_0203d650(param_1);
    }
    uq = ((Unk2 *) param_1)->unk_12c;
    if (uq <= 20) {
        return uq;
    }
    return func_ov002_0218661c(param_1);
}
