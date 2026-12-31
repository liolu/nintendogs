/* compiler: 1.2/base -pragma "avoid_byte strb" */
#include "m2c.h"

typedef struct {
    u8 pad_0[0x88];
    s8 unk_88;
    u8 pad_89[0xad];
    u16 unk_136;
} Unk2;

typedef struct {
    u8 pad_0[0x32];
    u16 unk_32;
    u16 unk_34;
} Unk1;

typedef struct {
    u8 pad_0[0x84];
    u16 unk_84;
    u8 pad_86[0xe];
    s32 unk_94;
    s32 unk_98;
} Obj;

extern void *data_021554c8;
extern u32 *data_0214a674;

s32 func_0202bacc(void *, s32, s32, s32, s32);
void func_0203196c(void *, s32, s32);
void func_02031820(void *, s32, s32);
void func_02031478(void *, s32);

void func_ov002_02186d84(Unk2 *arg0, s32 arg1) {
    s32 a;
    s32 b;
    Obj *p;
    Unk1 *q;
    u32 n;
    u16 rr;

    if (((*(volatile u16 *) 0x04000304) & 0x8000) >> 15) {
        return;
    }
    p = (Obj *) ((u8 *) data_021554c8);
    if ((p->unk_84 & 1) == 0) {
        return;
    }
    a = p->unk_98;
    b = p->unk_94;
    a = a > 0 ? a : -a;
    b = b > 0 ? b : -b;
    if (b + a > 10) {
        q         = (Unk1 *) ((u8 *) arg0 + 256);
        q->unk_32 = q->unk_32 + 1;
        if (q->unk_32 >= 600) {
            q->unk_32 = 0;
            func_0203196c((u8 *) arg0, 0, 25);
            func_0203196c((u8 *) arg0, 1, 25);
            func_0203196c((u8 *) arg0, 3, -25);
            func_0203196c((u8 *) arg0, 4, -25);
        }
        func_02031820((u8 *) arg0, 1, 30);
        func_02031820((u8 *) arg0, 2, -3);
    } else {
        arg0->unk_136 = arg0->unk_136 + 1;
        if (arg0->unk_136 >= 60) {
            arg0->unk_136 = 0;
            func_02031478((u8 *) arg0, -20);
        }
        q         = (Unk1 *) ((u8 *) arg0 + 256);
        q->unk_34 = q->unk_34 + 1;
        if (q->unk_34 >= 600) {
            q->unk_34 = 0;
            func_0203196c((u8 *) arg0, 0, -25);
            func_0203196c((u8 *) arg0, 1, -25);
            func_0203196c((u8 *) arg0, 2, 25);
            func_0203196c((u8 *) arg0, 3, 25);
            func_0203196c((u8 *) arg0, 4, 25);
            n              = *data_0214a674 * 0x10DCD + 1;
            *data_0214a674 = n;
            rr             = (u16) ((((u32) (u16) n) * 10) >> 16);
            func_0202bacc((u8 *) arg0, arg0->unk_88, arg1, 20, rr == 0);
        }
        func_02031820((u8 *) arg0, 1, -10);
        func_02031820((u8 *) arg0, 5, -10);
        func_02031820((u8 *) arg0, 2, 1);
    }
}
