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

extern u8 *data_02159e64;
extern u8 *data_0215a044;
extern u8 *data_02159e6c;
extern void func_0211cda0(void);
extern s32 func_020c1964(void);
extern void func_020d2c64(int a, int b, int c, int d, int e);
extern s32 func_020bf6c4(u8 *p, s32 a, s32 b, s32 c);
extern void func_020cf19c(s16 *p, s32 v);
extern void func_0211cba0(u8 *p);
extern void func_020d569c(s32 a, s32 b);
extern void func_0208dae8(s32 a);
extern void func_020d57d4(void);

void func_0211c898(Obj *p1, s32 p2, s32 p3, s32 p4) {
    s16 s;

    switch (p1->unk_20) {
        case 0:
            p1->unk_06 = p1->unk_06 + 1;
            if (!func_020c1964()) {
                return;
            }
            if (p1->unk_06 < 20) {
                return;
            }
            p1->unk_06  = 0;
            p1->unk_20 = 1;
            func_020d2c64(9, 0x27d8, 0, (int) func_0211cda0, 0);
            return;
        case 1:
            if (((Unk1 *) data_02159e64)->unk_a4 == 0) {
                return;
            }
            s = ((Unk1 *) data_02159e64)->unk_9a;
            if (s == 0) {
                goto c1a;
            }
            if (s == 1) {
                goto c1b;
            }
            return;
        c1a:
            p1->unk_20 = 4;
            func_020d2c64(9, 0x27da, 0, (int) func_0211cda0, 0);
            func_020d569c(((Unk2 *) data_0215a044)->unk_18, 0x74f8);
            func_0208dae8(1);
            return;
        c1b:
            p1->unk_20 = 2;
            func_020d2c64(9, 0x27d9, 0, (int) func_0211cda0, 0);
            return;
        case 2:
            if (func_020bf6c4((u8 *) p1, p1->unk_20, p3, p4) != 0) {
                p1->unk_20 = 3;
            }
            return;
        case 3:
            if (((Unk1 *) data_02159e64)->unk_a4 == 0) {
                return;
            }
            p1->unk_04    = 0x904;
            p1->unk_06    = 0;
            p1->unk_18 = 9;
            {
                Unk3 *q  = (Unk3 *) (p1->unk_1c);
                u8 *qa = (u8 *) q + 8;
                if (q->unk_08 == -1) {
                    return;
                }
                func_020cf19c((s16 *) qa, 1);
            }
            return;
        case 4:
            if (((s16 *) data_02159e6c)[2] != 0) {
                p1->unk_20 = 5;
                return;
            }
            if (*(s16 *) data_02159e6c == 4) {
                p1->unk_20 = 2;
                func_020d2c64(9, 0x27d9, 0, (int) func_0211cda0, 0);
                return;
            }
            if (((Unk1 *) data_02159e64)->unk_a4 == 0) {
                return;
            }
            if (((Unk1 *) data_02159e64)->unk_9a < 0) {
                return;
            }
            func_020d57d4();
            return;
        case 5:
            if (*(s16 *) data_02159e6c != 3) {
                return;
            }
            if (*(s16 *) (((Unk2 *) data_0215a044)->unk_1c + 0x74f0) != 2000) {
                func_0211cba0((u8 *) p1);
                return;
            }
            p1->unk_04 = 0x902;
            p1->unk_06 = 0;
            func_020d2c64(9, 0x27d9, 0, (int) func_0211cda0, 0);
            goto Lend;
        default:
            goto Lend;
    }
Lend:
}
