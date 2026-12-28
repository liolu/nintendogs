/* compiler: 1.2/base */
/* func_020b3394 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x8];
    s16 unk_08;
} Unk3;

typedef struct {
    u8 unk_00[0x18];
    s32 unk_18;
    u8 *unk_1c;
} Unk2;

typedef struct {
    u8 unk_00[0x9a];
    s16 unk_9a;
    u8 unk_9c[0x8];
    s32 unk_a4;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    s16 unk_04;
    s16 unk_06;
    u8 unk_08[0x10];
    s32 unk_18;
    u8 *unk_1c;
    s16 unk_20;
} Obj;

extern u8 *data_021534f4;
extern u8 *data_021538b8;
extern u8 *data_021534fc;
extern void func_020b0a90(void);
extern s32 func_0211e9c0(void);
extern void func_02094fe0(int a, int b, int c, int d, int e);
extern s32 func_0211c7b0(u8 *p, s32 a, s32 b, s32 c);
extern void func_020917f0(s16 *p, s32 v);
extern void func_020b088c(u8 *p);
extern void func_020979fc(s32 a, s32 b);
extern void func_0209c92c(s32 a);
extern void func_02097b34(void);

void func_020b0584(Obj *p1, s32 p2, s32 p3, s32 p4) {
    s16 s;

    switch (p1->unk_20) {
        case 0:
            p1->unk_06 = p1->unk_06 + 1;
            if (!func_0211e9c0()) {
                return;
            }
            if (p1->unk_06 < 20) {
                return;
            }
            p1->unk_06 = 0;
            p1->unk_20 = 1;
            func_02094fe0(9, 0x27d8, 0, (int) func_020b0a90, 0);
            return;
        case 1:
            if (((Unk1 *) data_021534f4)->unk_a4 == 0) {
                return;
            }
            s = ((Unk1 *) data_021534f4)->unk_9a;
            if (s == 0) {
                goto c1a;
            }
            if (s == 1) {
                goto c1b;
            }
            return;
        c1a:
            p1->unk_20 = 4;
            func_02094fe0(9, 0x27da, 0, (int) func_020b0a90, 0);
            func_020979fc(((Unk2 *) data_021538b8)->unk_18, 0x74f8);
            func_0209c92c(1);
            return;
        c1b:
            p1->unk_20 = 2;
            func_02094fe0(9, 0x27d9, 0, (int) func_020b0a90, 0);
            return;
        case 2:
            if (func_0211c7b0((u8 *) p1, p1->unk_20, p3, p4) != 0) {
                p1->unk_20 = 3;
            }
            return;
        case 3:
            if (((Unk1 *) data_021534f4)->unk_a4 == 0) {
                return;
            }
            p1->unk_04 = 0x904;
            p1->unk_06 = 0;
            p1->unk_18 = 9;
            {
                Unk3 *q = (Unk3 *) (p1->unk_1c);
                u8 *qa  = (u8 *) q + 8;
                if (q->unk_08 == -1) {
                    return;
                }
                func_020917f0((s16 *) qa, 1);
            }
            return;
        case 4:
            if (((s16 *) data_021534fc)[2] != 0) {
                p1->unk_20 = 5;
                return;
            }
            if (*(s16 *) data_021534fc == 4) {
                p1->unk_20 = 2;
                func_02094fe0(9, 0x27d9, 0, (int) func_020b0a90, 0);
                return;
            }
            if (((Unk1 *) data_021534f4)->unk_a4 == 0) {
                return;
            }
            if (((Unk1 *) data_021534f4)->unk_9a < 0) {
                return;
            }
            func_02097b34();
            return;
        case 5:
            if (*(s16 *) data_021534fc != 3) {
                return;
            }
            if (*(s16 *) (((Unk2 *) data_021538b8)->unk_1c + 0x74f0) != 2000) {
                func_020b088c((u8 *) p1);
                return;
            }
            p1->unk_04 = 0x902;
            p1->unk_06 = 0;
            func_02094fe0(9, 0x27d9, 0, (int) func_020b0a90, 0);
            goto Lend;
        default:
            goto Lend;
    }
Lend:
}
