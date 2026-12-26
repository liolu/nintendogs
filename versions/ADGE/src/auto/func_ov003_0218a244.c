/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0x9f];
    u16 unk_128;
} Unk2;

typedef struct {
    u8 unk_00[0x24];
    u16 unk_24;
    u16 unk_26;
} Unk1;

typedef struct {
    u8 unk_00[0x84];
    u16 unk_84;
    u8 unk_86[0xe];
    s32 unk_94;
    s32 unk_98;
} Obj;

extern void *data_0215a064;
extern u32 *data_0214da84;

s32 func_02022124(void *, s32, s32, s32, s32);
void func_0202801c(void *, s32, s32);
void func_02027ed0(void *, s32, s32);
void func_02027b28(void *, s32);

void func_ov003_0218a244(Unk2 *arg0, s32 arg1) {
    s32 a;
    s32 b;
    Obj *p;
    Unk1 *q;
    u32 n;
    u16 rr;

    if (((*(volatile u16 *) 0x04000304) & 0x8000) >> 15) {
        return;
    }
    p = (Obj *) ((u8 *) data_0215a064);
    if ((p->unk_84 & 1) == 0) {
        return;
    }
    a = p->unk_98;
    b = p->unk_94;
    a = a > 0 ? a : -a;
    b = b > 0 ? b : -b;
    if (b + a > 10) {
        q                 = (Unk1 *) ((u8 *) arg0 + 256);
        q->unk_24 = q->unk_24 + 1;
        if (q->unk_24 >= 600) {
            q->unk_24 = 0;
            func_0202801c((u8 *) arg0, 0, 25);
            func_0202801c((u8 *) arg0, 1, 25);
            func_0202801c((u8 *) arg0, 3, -25);
            func_0202801c((u8 *) arg0, 4, -25);
        }
        func_02027ed0((u8 *) arg0, 1, 30);
        func_02027ed0((u8 *) arg0, 2, -3);
    } else {
        arg0->unk_128 = arg0->unk_128 + 1;
        if (arg0->unk_128 >= 60) {
            arg0->unk_128 = 0;
            func_02027b28((u8 *) arg0, -20);
        }
        q                 = (Unk1 *) ((u8 *) arg0 + 256);
        q->unk_26 = q->unk_26 + 1;
        if (q->unk_26 >= 600) {
            q->unk_26 = 0;
            func_0202801c((u8 *) arg0, 0, -25);
            func_0202801c((u8 *) arg0, 1, -25);
            func_0202801c((u8 *) arg0, 2, 25);
            func_0202801c((u8 *) arg0, 3, 25);
            func_0202801c((u8 *) arg0, 4, 25);
            n              = *data_0214da84 * 0x10DCD + 1;
            *data_0214da84 = n;
            rr             = (u16) ((((u32) (u16) n) * 10) >> 16);
            func_02022124((u8 *) arg0, arg0->unk_88, arg1, 20, rr == 0);
        }
        func_02027ed0((u8 *) arg0, 1, -10);
        func_02027ed0((u8 *) arg0, 5, -10);
        func_02027ed0((u8 *) arg0, 2, 1);
    }
}
