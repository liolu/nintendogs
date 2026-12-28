/* compiler: 1.2/base */
/* func_020d4228 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x6];
    u16 unk_06;
} Unk2;

typedef struct {
    u8 unk_00[0x8];
    u16 unk_08;
} Unk1;

typedef struct {
    u8 unk_00[0x1c];
    u32 unk_1c;
    u8 unk_20[0x4];
    u32 unk_24;
    u16 unk_28;
    u16 unk_2a;
    u32 unk_2c;
    s16 unk_30;
    u8 unk_32[0xa];
    u16 unk_3c;
    u8 unk_3e[0x2];
    u32 unk_40;
    u8 unk_44[0x4];
    s16 unk_48;
    s16 unk_4a;
    u8 unk_4c[0x4];
    s16 unk_50;
    u8 unk_52[0x2];
    u32 unk_54;
} Obj;

extern void func_020d404c(void);
extern void func_020d4228(u8 *p);
extern u32 func_020d6484(u8 *p);
extern void func_020d6460(u32 a, u16 *b);
extern u8 *func_020d6cb4(void);
extern u32 func_02080e64(u8 *p);
extern u32 func_02080f74(u32 a, u8 *b, u16 *c, u32 d, u16 *e);
extern u16 func_020d5fa0(u32 a);
extern void func_020d5da4(u32 a);
extern u8 *func_020d6cc0(void);
extern u32 func_020d5f30(void);
extern u32 func_020d64d4(u32 a, u16 *b);
extern u32 func_020d5d78(u32 a);
extern void func_020800d4(u8 *p, u32 n);

void func_020d4228(u8 *param_1) {
    u16 hb[12];
    Unk2 *q;
    s32 r;
    s32 flag;
    u16 hv;

    if (func_020d6484(param_1) == 0) {
        return;
    }
    if (((Obj *) data_021594d0)->unk_24 == 1) {
        goto ST1;
    }
    if (((Obj *) data_021594d0)->unk_24 == 2) {
        goto ST2;
    }
    if (((Obj *) data_021594d0)->unk_24 == 3) {
        goto ST3;
    }
    return;
ST1:
    if (((Obj *) data_021594d0)->unk_30 == 0) {
        ((Obj *) data_021594d0)->unk_30 = 1;
    }
    return;
ST2:
    func_020d6460((u32) func_020d404c, &hb[0]);
    return;
ST3:
    if (((Unk1 *) param_1)->unk_08 == 4) {
        goto S4;
    }
    if (((Unk1 *) param_1)->unk_08 != 5) {
        return;
    }
    q = (Unk2 *) func_020d6cb4();
    if (func_02080e64((u8 *) q) != 0) {
        if (((Obj *) data_021594d0)->unk_1c != 0) {
            ((void (*)(u8 *))((Obj *) data_021594d0)->unk_1c)(func_020d6cb4());
        }
    }
    q = (Unk2 *) func_020d6cb4();
    r = func_02080f74(0x00400058, (u8 *) q, (u16 *) (data_021594d0 + 0x58), 5, &hb[7]);
    if (r == 0) {
        ((Obj *) data_021594d0)->unk_54 = 1;
        func_020d6460((u32) func_020d404c, &hb[1]);
        goto L294;
    }
    if (((Obj *) data_021594d0)->unk_50 > 0) {
        goto L17c;
    }
    if (func_020d5d78(0x00400058) == 0) {
        goto L17c;
    }
    if ((*(u8 *) (func_020d6cb4() + 0x4b) & 1) == 0) {
        goto L17c;
    }
    ((Obj *) data_021594d0)->unk_54 = 0;
    func_020d6460((u32) func_020d404c, &hb[2]);
    goto L294;
L17c:
    if (((Obj *) data_021594d0)->unk_40 == 0) {
        goto L1ec;
    }
    if (((Obj *) data_021594d0)->unk_50 > 0) {
        goto L1ec;
    }
    ((Obj *) data_021594d0)->unk_48 = ((Obj *) data_021594d0)->unk_48 + 1;
    if (((Obj *) data_021594d0)->unk_48 <= ((Obj *) data_021594d0)->unk_4a) {
        goto L1ec;
    }
    ((Obj *) data_021594d0)->unk_48 = 0;
    ((Obj *) data_021594d0)->unk_24 = 2;
    ((Obj *) data_021594d0)->unk_54 = 0;
    func_020d6460((u32) func_020d404c, &hb[5]);
    flag = 1;
    goto L1f0;
L1ec:
    flag = 0;
L1f0:
    if (flag != 0) {
        return;
    }
    ((Obj *) data_021594d0)->unk_3c = func_020d5fa0(((Obj *) data_021594d0)->unk_3c);
    func_020d5da4(((Obj *) data_021594d0)->unk_3c);
    if (((Obj *) data_021594d0)->unk_40 == 1) {
        q         = (Unk2 *) func_020d6cc0();
        q->unk_06 = (u16) func_020d5f30();
    }
    if (func_020d64d4((u32) func_020d4228, &hb[3]) != 0) {
        goto L294;
    }
    hv = hb[3];
    if (((Obj *) data_021594d0)->unk_2c == 1) {
        goto L294;
    }
    ((Obj *) data_021594d0)->unk_2c = 1;
    ((Obj *) data_021594d0)->unk_28 = hv;
    ((Obj *) data_021594d0)->unk_2a = 10;
L294:
    func_020800d4(func_020d6cb4(), 0xc0);
    return;
S4:
    if (((Obj *) data_021594d0)->unk_40 == 0) {
        goto L314;
    }
    if (((Obj *) data_021594d0)->unk_50 > 0) {
        goto L314;
    }
    ((Obj *) data_021594d0)->unk_48 = ((Obj *) data_021594d0)->unk_48 + 1;
    if (((Obj *) data_021594d0)->unk_48 <= ((Obj *) data_021594d0)->unk_4a) {
        goto L314;
    }
    ((Obj *) data_021594d0)->unk_48 = 0;
    ((Obj *) data_021594d0)->unk_24 = 2;
    ((Obj *) data_021594d0)->unk_54 = 0;
    func_020d6460((u32) func_020d404c, &hb[6]);
    flag = 1;
    goto L318;
L314:
    flag = 0;
L318:
    if (flag != 0) {
        return;
    }
    ((Obj *) data_021594d0)->unk_3c = func_020d5fa0(((Obj *) data_021594d0)->unk_3c);
    func_020d5da4(((Obj *) data_021594d0)->unk_3c);
    if (((Obj *) data_021594d0)->unk_40 == 1) {
        q         = (Unk2 *) func_020d6cc0();
        q->unk_06 = (u16) func_020d5f30();
    }
    if (func_020d64d4((u32) func_020d4228, &hb[4]) != 0) {
        return;
    }
    hv = hb[4];
    if (((Obj *) data_021594d0)->unk_2c == 1) {
        return;
    }
    ((Obj *) data_021594d0)->unk_2c = 1;
    ((Obj *) data_021594d0)->unk_28 = hv;
    ((Obj *) data_021594d0)->unk_2a = 10;
}
