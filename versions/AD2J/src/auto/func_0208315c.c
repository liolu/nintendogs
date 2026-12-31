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

extern void func_02082f80(void);
extern void func_0208315c(u8 *p);
extern u32 func_0208543c(u8 *p);
extern void func_02085418(u32 a, u16 *b);
extern u8 *func_02085c08(void);
extern u32 func_020bf680(u8 *p);
extern u32 func_020bf780(u32 a, u8 *b, u16 *c, u32 d, u16 *e);
extern u16 func_02084f98(u32 a);
extern void func_02084d9c(u32 a);
extern u8 *func_02085c14(void);
extern u32 func_02084f28(void);
extern u32 func_02085474(u32 a, u16 *b);
extern u32 func_02084d70(u32 a);
extern void func_020b0494(u8 *p, u32 n);

void func_0208315c(u8 *param_1) {
    u16 hb[18];
    Unk2 *q;
    s32 r;
    s32 flag;
    u16 hv;

    if (func_0208543c(param_1) == 0) {
        return;
    }
    if (((Obj *) data_0214b6f8)->unk_2c == 1) {
        goto ST1;
    }
    if (((Obj *) data_0214b6f8)->unk_2c == 2) {
        goto ST2;
    }
    if (((Obj *) data_0214b6f8)->unk_2c == 3) {
        goto ST3;
    }
    return;
ST1:
    if (((Obj *) data_0214b6f8)->unk_38 == 0) {
        ((Obj *) data_0214b6f8)->unk_38 = 1;
    }
    return;
ST2:
    func_02085418((u32) func_02082f80, &hb[0]);
    return;
ST3:
    if (((Unk1 *) param_1)->unk_08 == 4) {
        goto S4;
    }
    if (((Unk1 *) param_1)->unk_08 != 5) {
        return;
    }
    q = (Unk2 *) func_02085c08();
    if (func_020bf680((u8 *) q) != 0) {
        if (((Obj *) data_0214b6f8)->unk_24 != 0) {
            ((void (*)(u8 *))((Obj *) data_0214b6f8)->unk_24)(func_02085c08());
        }
    }
    q = (Unk2 *) func_02085c08();
    r = func_020bf780(0x40, (u8 *) q, (u16 *) (data_0214b6f8 + 0x60), 5, &hb[9]);
    if (r == 0) {
        if (((Obj *) data_0214b6f8)->unk_20 != 0) {
            ((Obj *) data_0214b6f8)->unk_20(param_1);
        }
        ((Obj *) data_0214b6f8)->unk_5c = 1;
        func_02085418((u32) func_02082f80, &hb[1]);
        goto L294;
    }
    if (((Obj *) data_0214b6f8)->unk_58 > 0) {
        goto L17c;
    }
    if (func_02084d70(0x40) == 0) {
        goto L17c;
    }
    if ((*(u8 *) (func_02085c08() + 0x4b) & 1) == 0) {
        goto L17c;
    }
    if (((Obj *) data_0214b6f8)->unk_20 == 0) {
        goto L980;
    }
    if (((Obj *) data_0214b6f8)->unk_20(param_1) != 0) {
        goto L980;
    }
    if (((Obj *) data_0214b6f8)->unk_48 == 0) {
        goto L914;
    }
    if (((Obj *) data_0214b6f8)->unk_58 > 0) {
        goto L914;
    }
    ((Obj *) data_0214b6f8)->unk_50 = ((Obj *) data_0214b6f8)->unk_50 + 1;
    if (((Obj *) data_0214b6f8)->unk_50 <= ((Obj *) data_0214b6f8)->unk_52) {
        goto L914;
    }
    ((Obj *) data_0214b6f8)->unk_50 = 0;
    ((Obj *) data_0214b6f8)->unk_2c = 2;
    ((Obj *) data_0214b6f8)->unk_5c = 0;
    func_02085418((u32) func_02082f80, &hb[6]);
    flag = 1;
    goto L918;
L914:
    flag = 0;
L918:
    if (flag != 0) {
        return;
    }
    ((Obj *) data_0214b6f8)->unk_44 = func_02084f98(((Obj *) data_0214b6f8)->unk_44);
    func_02084d9c(((Obj *) data_0214b6f8)->unk_44);
    if (((Obj *) data_0214b6f8)->unk_48 == 1) {
        q         = (Unk2 *) func_02085c14();
        q->unk_06 = (u16) func_02084f28();
    }
    if (func_02085474((u32) func_0208315c, &hb[2]) != 0) {
        return;
    }
    hv = hb[2];
    if (((Obj *) data_0214b6f8)->unk_34 == 1) {
        return;
    }
    ((Obj *) data_0214b6f8)->unk_34 = 1;
    ((Obj *) data_0214b6f8)->unk_30 = hv;
    ((Obj *) data_0214b6f8)->unk_32 = 10;
    return;
L980:
    ((Obj *) data_0214b6f8)->unk_5c = 0;
    func_02085418((u32) func_02082f80, &hb[3]);
    goto L294;
L17c:
    if (((Obj *) data_0214b6f8)->unk_48 == 0) {
        goto L1ec;
    }
    if (((Obj *) data_0214b6f8)->unk_58 > 0) {
        goto L1ec;
    }
    ((Obj *) data_0214b6f8)->unk_50 = ((Obj *) data_0214b6f8)->unk_50 + 1;
    if (((Obj *) data_0214b6f8)->unk_50 <= ((Obj *) data_0214b6f8)->unk_52) {
        goto L1ec;
    }
    ((Obj *) data_0214b6f8)->unk_50 = 0;
    ((Obj *) data_0214b6f8)->unk_2c = 2;
    ((Obj *) data_0214b6f8)->unk_5c = 0;
    func_02085418((u32) func_02082f80, &hb[7]);
    flag = 1;
    goto L1f0;
L1ec:
    flag = 0;
L1f0:
    if (flag != 0) {
        return;
    }
    ((Obj *) data_0214b6f8)->unk_44 = func_02084f98(((Obj *) data_0214b6f8)->unk_44);
    func_02084d9c(((Obj *) data_0214b6f8)->unk_44);
    if (((Obj *) data_0214b6f8)->unk_48 == 1) {
        q         = (Unk2 *) func_02085c14();
        q->unk_06 = (u16) func_02084f28();
    }
    if (func_02085474((u32) func_0208315c, &hb[4]) != 0) {
        goto L294;
    }
    hv = hb[4];
    if (((Obj *) data_0214b6f8)->unk_34 == 1) {
        goto L294;
    }
    ((Obj *) data_0214b6f8)->unk_34 = 1;
    ((Obj *) data_0214b6f8)->unk_30 = hv;
    ((Obj *) data_0214b6f8)->unk_32 = 10;
L294:
    func_020b0494(func_02085c08(), 0xc0);
    return;
S4:
    if (((Obj *) data_0214b6f8)->unk_48 == 0) {
        goto L314;
    }
    if (((Obj *) data_0214b6f8)->unk_58 > 0) {
        goto L314;
    }
    ((Obj *) data_0214b6f8)->unk_50 = ((Obj *) data_0214b6f8)->unk_50 + 1;
    if (((Obj *) data_0214b6f8)->unk_50 <= ((Obj *) data_0214b6f8)->unk_52) {
        goto L314;
    }
    ((Obj *) data_0214b6f8)->unk_50 = 0;
    ((Obj *) data_0214b6f8)->unk_2c = 2;
    ((Obj *) data_0214b6f8)->unk_5c = 0;
    func_02085418((u32) func_02082f80, &hb[8]);
    flag = 1;
    goto L318;
L314:
    flag = 0;
L318:
    if (flag != 0) {
        return;
    }
    ((Obj *) data_0214b6f8)->unk_44 = func_02084f98(((Obj *) data_0214b6f8)->unk_44);
    func_02084d9c(((Obj *) data_0214b6f8)->unk_44);
    if (((Obj *) data_0214b6f8)->unk_48 == 1) {
        q         = (Unk2 *) func_02085c14();
        q->unk_06 = (u16) func_02084f28();
    }
    if (func_02085474((u32) func_0208315c, &hb[5]) != 0) {
        return;
    }
    hv = hb[5];
    if (((Obj *) data_0214b6f8)->unk_34 == 1) {
        return;
    }
    ((Obj *) data_0214b6f8)->unk_34 = 1;
    ((Obj *) data_0214b6f8)->unk_30 = hv;
    ((Obj *) data_0214b6f8)->unk_32 = 10;
}
