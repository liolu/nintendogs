/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov002_02186280 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x84];
    u16 unk_84;
} Unk2;

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
} Unk1;

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0x403];
    s32 unk_468;
} Obj;

extern void func_020cdcec(s32 a, s32 *b, s32 *c);
extern s32 func_02031a70(u8 *p);
extern s32 func_020cdbf8(s32 a, s32 *b, s32 c);
extern s32 func_0202b978(s32 a);
extern void func_0203196c(u8 *p, s32 a, s32 b);
extern u8 *func_0202da48(u8 *p, s32 a);
extern void func_02031ac4(u8 *p);
extern void func_0202c3c4(void);
extern void func_02012d04(u8 *p, s32 a, s32 b, s32 *c, s32 d);
extern void func_02047bf8(u8 *p, s32 a, s32 b);
extern void func_0200912c(s32 *a, s32 b, s32 c);
extern void func_02012b70(u8 *p, s32 a, s32 b);
extern void func_02047c30(u8 *p, s32 a);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

static inline s32 mulr(s32 k, s32 x) {
    s64 v = (s64) k * (s64) x + 0x800;
    return (s32) (u32) (v >> 12);
}

void func_ov002_02184350(u8 *param_1, s16 param_2) {
    s32 bVar2;
    s32 iVar3;
    s32 iVar4;
    s32 r4;
    u8 *pObj;

    bVar2 = 0;
    r4    = 0;
    if (((Obj *) param_1)->unk_468 > 0) {
        {
            s32 cnt                    = ((Obj *) param_1)->unk_468;
            ((Obj *) param_1)->unk_468 = cnt - 1;
        }
        SwapByte(4, (u8 *) (param_1 + 0xb0));
        iVar3 = ((Obj *) param_1)->unk_468;
        if (iVar3 == 84 || iVar3 == 72 || iVar3 == 60) {
            func_0200912c((s32 *) (param_1 + 0x958), -2, 0);
        }
        if (((Obj *) param_1)->unk_468 == 40) {
            func_02012b70(param_1, 119, 3);
            func_02047bf8(param_1, 2, 20);
        }
        bVar2 = ((Obj *) param_1)->unk_468 == 0;
    } else {
        func_020cdcec((s32) data_0214a670, (s32 *) (param_1 + 0x3d8), (s32 *) (param_1 + 0x300));
        if (((s32) (*(u16 *) 0x04000304 & 0x8000) >> 15) == 0) {
            iVar3 = func_02031a70(param_1);
            iVar4 = func_02031a70(param_1);
            iVar3 = mulr(iVar4, iVar3);
            iVar3 = func_020cdbf8((s32) data_0214a670, (s32 *) (param_1 + 0x300), mulr(0x19a, iVar3));
            if (iVar3 != 0) {
                iVar3 = func_0202b978(((Obj *) param_1)->unk_88);
                if (iVar3 == 20) {
                    func_0203196c(param_1, 0, -25);
                    func_0203196c(param_1, 1, -25);
                    func_0203196c(param_1, 2, 25);
                    func_0203196c(param_1, 3, 25);
                    func_0203196c(param_1, 4, 25);
                } else if (iVar3 == 0) {
                    pObj = func_0202da48(param_1, iVar3);
                    if (pObj != 0) {
                        func_02031ac4(param_1);
                        ((Unk1 *) pObj)->unk_02 = ((Unk1 *) pObj)->unk_02 + 50;
                    }
                    func_0203196c(param_1, 1, -10);
                    func_0203196c(param_1, 2, 10);
                } else if (iVar3 != -1 && (pObj = func_0202da48(param_1, iVar3)) != 0) {
                    func_02031ac4(param_1);
                    ((Unk1 *) pObj)->unk_02 = ((Unk1 *) pObj)->unk_02 + 50;
                }
                func_0202c3c4();
                func_02012d04(param_1, 119, 3, (s32 *) 0, 1);
                func_02047bf8(param_1, 2, 13);
                ((Obj *) param_1)->unk_468 = 90;
                bVar2                      = 0;
                goto LAB_tail;
            }
        }
        if ((((Unk2 *) data_021554c8)->unk_84 & 1) == 0) {
            bVar2 = 1;
        }
    }
LAB_tail:
    if (bVar2 == 0) {
        return;
    }
    func_0202c3c4();
    func_02012b70(param_1, 119, 3);
    func_02047c30(param_1, (s16) (param_2 + 236));
}
