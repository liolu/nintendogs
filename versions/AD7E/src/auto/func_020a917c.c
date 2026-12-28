/* compiler: 1.2/base */
/* func_020bff6c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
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

extern void func_020a8fa0(void);
extern void func_020a917c(u8 *p);
extern u32 func_020ab3d8(u8 *p);
extern void func_020ab3b4(u32 a, u16 *b);
extern u8 *func_020abc08(void);
extern u32 func_020815f8(u8 *p);
extern u32 func_02081708(u32 a, u8 *b, u16 *c, u32 d, u16 *e);
extern u16 func_020aaef4(u32 a);
extern void func_020aacf8(u32 a);
extern u8 *func_020abc14(void);
extern u32 func_020aae84(void);
extern u32 func_020ab428(u32 a, u16 *b);
extern u32 func_020aaccc(u32 a);
extern void func_02080934(u8 *p, u32 n);

void func_020a917c(u8 *param_1) {
    u16 hb[12];
    Unk2 *q;
    s32 r;
    s32 flag;
    u16 hv;

    if (func_020ab3d8(param_1) == 0) {
        return;
    }
    if (((Obj *) data_02157828)->unk_24 == 1) {
        goto ST1;
    }
    if (((Obj *) data_02157828)->unk_24 == 2) {
        goto ST2;
    }
    if (((Obj *) data_02157828)->unk_24 == 3) {
        goto ST3;
    }
    return;
ST1:
    if (((Obj *) data_02157828)->unk_30 == 0) {
        ((Obj *) data_02157828)->unk_30 = 1;
    }
    return;
ST2:
    func_020ab3b4((u32) func_020a8fa0, &hb[0]);
    return;
ST3:
    if (((Unk1 *) param_1)->unk_08 == 4) {
        goto S4;
    }
    if (((Unk1 *) param_1)->unk_08 != 5) {
        return;
    }
    q = (Unk2 *) func_020abc08();
    if (func_020815f8((u8 *) q) != 0) {
        if (((Obj *) data_02157828)->unk_1c != 0) {
            ((void (*)(u8 *))((Obj *) data_02157828)->unk_1c)(func_020abc08());
        }
    }
    q = (Unk2 *) func_020abc08();
    r = func_02081708(0x00400058, (u8 *) q, (u16 *) (data_02157828 + 0x58), 5, &hb[7]);
    if (r == 0) {
        ((Obj *) data_02157828)->unk_54 = 1;
        func_020ab3b4((u32) func_020a8fa0, &hb[1]);
        goto L294;
    }
    if (((Obj *) data_02157828)->unk_50 > 0) {
        goto L17c;
    }
    if (func_020aaccc(0x00400058) == 0) {
        goto L17c;
    }
    if ((*(u8 *) (func_020abc08() + 0x4b) & 1) == 0) {
        goto L17c;
    }
    ((Obj *) data_02157828)->unk_54 = 0;
    func_020ab3b4((u32) func_020a8fa0, &hb[2]);
    goto L294;
L17c:
    if (((Obj *) data_02157828)->unk_40 == 0) {
        goto L1ec;
    }
    if (((Obj *) data_02157828)->unk_50 > 0) {
        goto L1ec;
    }
    ((Obj *) data_02157828)->unk_48 = ((Obj *) data_02157828)->unk_48 + 1;
    if (((Obj *) data_02157828)->unk_48 <= ((Obj *) data_02157828)->unk_4a) {
        goto L1ec;
    }
    ((Obj *) data_02157828)->unk_48 = 0;
    ((Obj *) data_02157828)->unk_24 = 2;
    ((Obj *) data_02157828)->unk_54 = 0;
    func_020ab3b4((u32) func_020a8fa0, &hb[5]);
    flag = 1;
    goto L1f0;
L1ec:
    flag = 0;
L1f0:
    if (flag != 0) {
        return;
    }
    ((Obj *) data_02157828)->unk_3c = func_020aaef4(((Obj *) data_02157828)->unk_3c);
    func_020aacf8(((Obj *) data_02157828)->unk_3c);
    if (((Obj *) data_02157828)->unk_40 == 1) {
        q         = (Unk2 *) func_020abc14();
        q->unk_06 = (u16) func_020aae84();
    }
    if (func_020ab428((u32) func_020a917c, &hb[3]) != 0) {
        goto L294;
    }
    hv = hb[3];
    if (((Obj *) data_02157828)->unk_2c == 1) {
        goto L294;
    }
    ((Obj *) data_02157828)->unk_2c = 1;
    ((Obj *) data_02157828)->unk_28 = hv;
    ((Obj *) data_02157828)->unk_2a = 10;
L294:
    func_02080934(func_020abc08(), 0xc0);
    return;
S4:
    if (((Obj *) data_02157828)->unk_40 == 0) {
        goto L314;
    }
    if (((Obj *) data_02157828)->unk_50 > 0) {
        goto L314;
    }
    ((Obj *) data_02157828)->unk_48 = ((Obj *) data_02157828)->unk_48 + 1;
    if (((Obj *) data_02157828)->unk_48 <= ((Obj *) data_02157828)->unk_4a) {
        goto L314;
    }
    ((Obj *) data_02157828)->unk_48 = 0;
    ((Obj *) data_02157828)->unk_24 = 2;
    ((Obj *) data_02157828)->unk_54 = 0;
    func_020ab3b4((u32) func_020a8fa0, &hb[6]);
    flag = 1;
    goto L318;
L314:
    flag = 0;
L318:
    if (flag != 0) {
        return;
    }
    ((Obj *) data_02157828)->unk_3c = func_020aaef4(((Obj *) data_02157828)->unk_3c);
    func_020aacf8(((Obj *) data_02157828)->unk_3c);
    if (((Obj *) data_02157828)->unk_40 == 1) {
        q         = (Unk2 *) func_020abc14();
        q->unk_06 = (u16) func_020aae84();
    }
    if (func_020ab428((u32) func_020a917c, &hb[4]) != 0) {
        return;
    }
    hv = hb[4];
    if (((Obj *) data_02157828)->unk_2c == 1) {
        return;
    }
    ((Obj *) data_02157828)->unk_2c = 1;
    ((Obj *) data_02157828)->unk_28 = hv;
    ((Obj *) data_02157828)->unk_2a = 10;
}
