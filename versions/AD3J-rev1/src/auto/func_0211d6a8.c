/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020ce99c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 pad_0[0x6];
    u16 unk_06;
} Unk2;

typedef struct {
    u8 pad_0[0x8];
    u16 unk_08;
} Unk1;

typedef struct {
    u8 pad_0[0x20];
    s32 (*unk_20)(u8 *);
    u32 unk_24;
    u8 pad_28[0x4];
    u32 unk_2c;
    u16 unk_30;
    u16 unk_32;
    u32 unk_34;
    s16 unk_38;
    u8 pad_3a[0xa];
    u16 unk_44;
    u8 pad_46[0x2];
    u32 unk_48;
    u8 pad_4c[0x4];
    s16 unk_50;
    s16 unk_52;
    u8 pad_54[0x4];
    s16 unk_58;
    u8 pad_5a[0x2];
    u32 unk_5c;
} Obj;

extern void func_0211d4cc(void);
extern void func_0211d6a8(u8 *p);
extern u32 func_0211f988(u8 *p);
extern void func_0211f964(u32 a, u16 *b);
extern u8 *func_02120154(void);
extern u32 func_0208465c(u8 *p);
extern u32 func_0208475c(u32 a, u8 *b, u16 *c, u32 d, u16 *e);
extern u16 func_0211f4e4(u32 a);
extern void func_0211f2e8(u32 a);
extern u8 *func_02120160(void);
extern u32 func_0211f474(void);
extern u32 func_0211f9c0(u32 a, u16 *b);
extern u32 func_0211f2bc(u32 a);
extern void func_02080820(u8 *p, u32 n);

void func_0211d6a8(u8 *param_1) {
    u16 hb[18];
    Unk2 *q;
    s32 r;
    s32 flag;
    u16 hv;

    if (func_0211f988(param_1) == 0) {
        return;
    }
    if (((Obj *) data_021560e8)->unk_2c == 1) {
        goto ST1;
    }
    if (((Obj *) data_021560e8)->unk_2c == 2) {
        goto ST2;
    }
    if (((Obj *) data_021560e8)->unk_2c == 3) {
        goto ST3;
    }
    return;
ST1:
    if (((Obj *) data_021560e8)->unk_38 == 0) {
        ((Obj *) data_021560e8)->unk_38 = 1;
    }
    return;
ST2:
    func_0211f964((u32) func_0211d4cc, &hb[0]);
    return;
ST3:
    if (((Unk1 *) param_1)->unk_08 == 4) {
        goto S4;
    }
    if (((Unk1 *) param_1)->unk_08 != 5) {
        return;
    }
    q = (Unk2 *) func_02120154();
    if (func_0208465c((u8 *) q) != 0) {
        if (((Obj *) data_021560e8)->unk_24 != 0) {
            ((void (*)(u8 *))((Obj *) data_021560e8)->unk_24)(func_02120154());
        }
    }
    q = (Unk2 *) func_02120154();
    r = func_0208475c(0x40, (u8 *) q, (u16 *) (data_021560e8 + 0x60), 5, &hb[9]);
    if (r == 0) {
        if (((Obj *) data_021560e8)->unk_20 != 0) {
            ((Obj *) data_021560e8)->unk_20(param_1);
        }
        ((Obj *) data_021560e8)->unk_5c = 1;
        func_0211f964((u32) func_0211d4cc, &hb[1]);
        goto L294;
    }
    if (((Obj *) data_021560e8)->unk_58 > 0) {
        goto L17c;
    }
    if (func_0211f2bc(0x40) == 0) {
        goto L17c;
    }
    if ((*(u8 *) (func_02120154() + 0x4b) & 1) == 0) {
        goto L17c;
    }
    if (((Obj *) data_021560e8)->unk_20 == 0) {
        goto L980;
    }
    if (((Obj *) data_021560e8)->unk_20(param_1) != 0) {
        goto L980;
    }
    if (((Obj *) data_021560e8)->unk_48 == 0) {
        goto L914;
    }
    if (((Obj *) data_021560e8)->unk_58 > 0) {
        goto L914;
    }
    ((Obj *) data_021560e8)->unk_50 = ((Obj *) data_021560e8)->unk_50 + 1;
    if (((Obj *) data_021560e8)->unk_50 <= ((Obj *) data_021560e8)->unk_52) {
        goto L914;
    }
    ((Obj *) data_021560e8)->unk_50 = 0;
    ((Obj *) data_021560e8)->unk_2c = 2;
    ((Obj *) data_021560e8)->unk_5c = 0;
    func_0211f964((u32) func_0211d4cc, &hb[6]);
    flag = 1;
    goto L918;
L914:
    flag = 0;
L918:
    if (flag != 0) {
        return;
    }
    ((Obj *) data_021560e8)->unk_44 = func_0211f4e4(((Obj *) data_021560e8)->unk_44);
    func_0211f2e8(((Obj *) data_021560e8)->unk_44);
    if (((Obj *) data_021560e8)->unk_48 == 1) {
        q         = (Unk2 *) func_02120160();
        q->unk_06 = (u16) func_0211f474();
    }
    if (func_0211f9c0((u32) func_0211d6a8, &hb[2]) != 0) {
        return;
    }
    hv = hb[2];
    if (((Obj *) data_021560e8)->unk_34 == 1) {
        return;
    }
    ((Obj *) data_021560e8)->unk_34 = 1;
    ((Obj *) data_021560e8)->unk_30 = hv;
    ((Obj *) data_021560e8)->unk_32 = 10;
    return;
L980:
    ((Obj *) data_021560e8)->unk_5c = 0;
    func_0211f964((u32) func_0211d4cc, &hb[3]);
    goto L294;
L17c:
    if (((Obj *) data_021560e8)->unk_48 == 0) {
        goto L1ec;
    }
    if (((Obj *) data_021560e8)->unk_58 > 0) {
        goto L1ec;
    }
    ((Obj *) data_021560e8)->unk_50 = ((Obj *) data_021560e8)->unk_50 + 1;
    if (((Obj *) data_021560e8)->unk_50 <= ((Obj *) data_021560e8)->unk_52) {
        goto L1ec;
    }
    ((Obj *) data_021560e8)->unk_50 = 0;
    ((Obj *) data_021560e8)->unk_2c = 2;
    ((Obj *) data_021560e8)->unk_5c = 0;
    func_0211f964((u32) func_0211d4cc, &hb[7]);
    flag = 1;
    goto L1f0;
L1ec:
    flag = 0;
L1f0:
    if (flag != 0) {
        return;
    }
    ((Obj *) data_021560e8)->unk_44 = func_0211f4e4(((Obj *) data_021560e8)->unk_44);
    func_0211f2e8(((Obj *) data_021560e8)->unk_44);
    if (((Obj *) data_021560e8)->unk_48 == 1) {
        q         = (Unk2 *) func_02120160();
        q->unk_06 = (u16) func_0211f474();
    }
    if (func_0211f9c0((u32) func_0211d6a8, &hb[4]) != 0) {
        goto L294;
    }
    hv = hb[4];
    if (((Obj *) data_021560e8)->unk_34 == 1) {
        goto L294;
    }
    ((Obj *) data_021560e8)->unk_34 = 1;
    ((Obj *) data_021560e8)->unk_30 = hv;
    ((Obj *) data_021560e8)->unk_32 = 10;
L294:
    func_02080820(func_02120154(), 0xc0);
    return;
S4:
    if (((Obj *) data_021560e8)->unk_48 == 0) {
        goto L314;
    }
    if (((Obj *) data_021560e8)->unk_58 > 0) {
        goto L314;
    }
    ((Obj *) data_021560e8)->unk_50 = ((Obj *) data_021560e8)->unk_50 + 1;
    if (((Obj *) data_021560e8)->unk_50 <= ((Obj *) data_021560e8)->unk_52) {
        goto L314;
    }
    ((Obj *) data_021560e8)->unk_50 = 0;
    ((Obj *) data_021560e8)->unk_2c = 2;
    ((Obj *) data_021560e8)->unk_5c = 0;
    func_0211f964((u32) func_0211d4cc, &hb[8]);
    flag = 1;
    goto L318;
L314:
    flag = 0;
L318:
    if (flag != 0) {
        return;
    }
    ((Obj *) data_021560e8)->unk_44 = func_0211f4e4(((Obj *) data_021560e8)->unk_44);
    func_0211f2e8(((Obj *) data_021560e8)->unk_44);
    if (((Obj *) data_021560e8)->unk_48 == 1) {
        q         = (Unk2 *) func_02120160();
        q->unk_06 = (u16) func_0211f474();
    }
    if (func_0211f9c0((u32) func_0211d6a8, &hb[5]) != 0) {
        return;
    }
    hv = hb[5];
    if (((Obj *) data_021560e8)->unk_34 == 1) {
        return;
    }
    ((Obj *) data_021560e8)->unk_34 = 1;
    ((Obj *) data_021560e8)->unk_30 = hv;
    ((Obj *) data_021560e8)->unk_32 = 10;
}
