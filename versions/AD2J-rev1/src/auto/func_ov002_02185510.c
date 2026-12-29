/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov002_02187440 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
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

extern void func_02092ee8(s32 a, s32 *b, s32 *c);
extern s32 func_020280f8(u8 *p);
extern s32 func_02092df4(s32 a, s32 *b, s32 c);
extern s32 func_02022000(s32 a);
extern void func_02027ff4(u8 *p, s32 a, s32 b);
extern u8 *func_020240d0(u8 *p, s32 a);
extern void func_0202814c(u8 *p);
extern void func_02022a4c(void);
extern void func_0200938c(u8 *p, s32 a, s32 b, s32 *c, s32 d);
extern void func_0203e280(u8 *p, s32 a, s32 b);
extern void func_020eabbc(s32 *a, s32 b, s32 c);
extern void func_020091f8(u8 *p, s32 a, s32 b);
extern void func_0203e2b8(u8 *p, s32 a);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

static inline s32 mulr(s32 k, s32 x) {
    s64 v = (s64) k * (s64) x + 0x800;
    return (s32) (u32) (v >> 12);
}

void func_ov002_02185510(u8 *param_1, s16 param_2) {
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
            func_020eabbc((s32 *) (param_1 + 0x958), -2, 0);
        }
        if (((Obj *) param_1)->unk_468 == 40) {
            func_020091f8(param_1, 119, 3);
            func_0203e280(param_1, 2, 20);
        }
        bVar2 = ((Obj *) param_1)->unk_468 == 0;
    } else {
        func_02092ee8((s32) data_0214b480, (s32 *) (param_1 + 0x3d8), (s32 *) (param_1 + 0x300));
        if (((s32) (*(u16 *) 0x04000304 & 0x8000) >> 15) == 0) {
            iVar3 = func_020280f8(param_1);
            iVar4 = func_020280f8(param_1);
            iVar3 = mulr(iVar4, iVar3);
            iVar3 = func_02092df4((s32) data_0214b480, (s32 *) (param_1 + 0x300), mulr(0x19a, iVar3));
            if (iVar3 != 0) {
                iVar3 = func_02022000(((Obj *) param_1)->unk_88);
                if (iVar3 == 20) {
                    func_02027ff4(param_1, 0, -25);
                    func_02027ff4(param_1, 1, -25);
                    func_02027ff4(param_1, 2, 25);
                    func_02027ff4(param_1, 3, 25);
                    func_02027ff4(param_1, 4, 25);
                } else if (iVar3 == 0) {
                    pObj = func_020240d0(param_1, iVar3);
                    if (pObj != 0) {
                        func_0202814c(param_1);
                        ((Unk1 *) pObj)->unk_02 = ((Unk1 *) pObj)->unk_02 + 50;
                    }
                    func_02027ff4(param_1, 1, -10);
                    func_02027ff4(param_1, 2, 10);
                } else if (iVar3 != -1 && (pObj = func_020240d0(param_1, iVar3)) != 0) {
                    func_0202814c(param_1);
                    ((Unk1 *) pObj)->unk_02 = ((Unk1 *) pObj)->unk_02 + 50;
                }
                func_02022a4c();
                func_0200938c(param_1, 119, 3, (s32 *) 0, 1);
                func_0203e280(param_1, 2, 13);
                ((Obj *) param_1)->unk_468 = 90;
                bVar2                      = 0;
                goto LAB_tail;
            }
        }
        if ((((Unk2 *) data_02153720)->unk_84 & 1) == 0) {
            bVar2 = 1;
        }
    }
LAB_tail:
    if (bVar2 == 0) {
        return;
    }
    func_02022a4c();
    func_020091f8(param_1, 119, 3);
    func_0203e2b8(param_1, (s16) (param_2 + 236));
}
